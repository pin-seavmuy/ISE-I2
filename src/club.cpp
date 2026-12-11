// SPDX-License-Identifier: MIT
// Copyright (c) 2026 ITC Club Hub contributors
#include "clubhub/club.hpp"
#include <utility>

namespace clubhub {
    Club::Club(int id, std::string name, std::string description)
        : id_{id}, name_{std::move(name)}, description_{std::move(description)} {
        if (name_.empty()) {
            throw std::invalid_argument{"Club name cannot be empty"};
        }
    }

    void Club::approve() {
        status_ = ClubStatus::Approved;
    }

    void Club::reject() {
        status_ = ClubStatus::Rejected;
    }

    void Club::publish(Event e) {
        if (status_ != ClubStatus::Approved) {
            throw ClubError{"Only approved clubs can publish events (BR-05)"};
        }
        events_.push_back(std::move(e));
    }
} // namespace clubhub