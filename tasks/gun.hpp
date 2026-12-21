#pragma once

class Gun {
  public:
    Gun();
    Gun(int bullet_count);
    void TryShoot();

  private:
    int _bullet;
};
