#pragma once

struct Gun{
    private:
        int _bullet;
    public:
        Gun();
        Gun(int bullet_count);
        void TryShoot();

};
