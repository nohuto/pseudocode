/*
 * XREFs of sub_180548234 @ 0x180548234
 * Callers:
 *     sub_180548688 @ 0x180548688 (sub_180548688.c)
 * Callees:
 *     sub_1805482AC @ 0x1805482AC (sub_1805482AC.c)
 *     sub_180548BFC @ 0x180548BFC (sub_180548BFC.c)
 *     sub_180548CD4 @ 0x180548CD4 (sub_180548CD4.c)
 */

__int64 __fastcall sub_180548234(__int64 a1, __int64 a2, __int64 a3, _WORD *a4)
{
  if ( !a2 || !a3 || !(unsigned int)sub_180548CD4() )
    return 0LL;
  sub_180548BFC(a2, a3);
  if ( a4 )
  {
    *a4 = 0;
    sub_1805482AC(a2, a3, a4);
  }
  return 1LL;
}
