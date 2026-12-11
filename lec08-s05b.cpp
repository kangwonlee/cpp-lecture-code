// lec08-slides.md 장면 05b: 슬라이드 코드 (조각일 수 있음)
double height_m = h0_m + v0_m_s * t_s - 0.5 * g_m_s2 * t_s * t_s;
double rise_m   = v0_m_s * t_s;
double drop_m   = 0.5 * g_m_s2 * t_s * t_s;
double height_m = h0_m + rise_m - drop_m;
