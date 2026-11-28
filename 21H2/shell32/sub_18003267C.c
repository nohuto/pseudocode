/*
 * XREFs of sub_18003267C @ 0x18003267C
 * Callers:
 *     sub_180032144 @ 0x180032144 (sub_180032144.c)
 * Callees:
 *     sub_1800326DC @ 0x1800326DC (sub_1800326DC.c)
 *     sub_18059C03C @ 0x18059C03C (sub_18059C03C.c)
 */

char sub_18003267C()
{
  char v0; // bl

  v0 = 1;
  if ( ((unsigned int)sub_1800326DC(-2147483646LL, L"System\\Setup\\Status", L"AuditBoot") != 1
     || !(unsigned int)sub_18059C03C(-2147483646LL, L"System\\Setup\\Status"))
    && (unsigned int)sub_1800326DC(-2147483646LL, L"System\\Setup\\Status\\AuditBootVolatile", 0LL) != 1 )
  {
    return 0;
  }
  return v0;
}
