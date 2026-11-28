/*
 * XREFs of sub_1802A88F0 @ 0x1802A88F0
 * Callers:
 *     sub_1802A7A88 @ 0x1802A7A88 (sub_1802A7A88.c)
 * Callees:
 *     sub_180104C18 @ 0x180104C18 (sub_180104C18.c)
 *     sub_18057D308 @ 0x18057D308 (sub_18057D308.c)
 *     sub_18057D580 @ 0x18057D580 (sub_18057D580.c)
 */

__int64 __fastcall sub_1802A88F0(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int i; // edi
  __int64 v6; // r8

  v2 = 0;
  if ( a1 )
  {
    for ( i = sub_180104C18(a1, 0xFFFFFFFF, 0LL, 0); i >= 10; sub_18057D580(a1, (unsigned int)i) )
      --i;
    if ( (int)sub_18057D308(a1, a2, v6) < 0 )
      return (unsigned int)-2147418113;
  }
  return v2;
}
