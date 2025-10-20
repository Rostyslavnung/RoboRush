float expsmooth(int value, float alpha = 0.7) {
  static float ssm = 0;
  int sd = value;
  ssm = alpha * sd + (1 - alpha) * ssm;
  return ssm;
}