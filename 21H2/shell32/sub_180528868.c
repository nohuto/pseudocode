/*
 * XREFs of sub_180528868 @ 0x180528868
 * Callers:
 *     sub_1805248D8 @ 0x1805248D8 (sub_1805248D8.c)
 *     sub_180525610 @ 0x180525610 (sub_180525610.c)
 * Callees:
 *     sub_18052895C @ 0x18052895C (sub_18052895C.c)
 *     sub_180528A8C @ 0x180528A8C (sub_180528A8C.c)
 */

__int64 __fastcall sub_180528868(int a1, int a2, int a3, int a4, _QWORD *a5)
{
  *a5 = 0LL;
  if ( (unsigned int)sub_18052895C() )
    return 2147942450LL;
  else
    return sub_180528A8C(a1, a2, a3, a4, (__int64)a5);
}
