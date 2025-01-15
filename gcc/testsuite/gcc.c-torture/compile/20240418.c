void
foo (signed char *p, unsigned long long *q)
{
  int i;
  for (i = 0; i <= 64; i++)
    *p++ = __builtin_popcountll (*q++);
}
