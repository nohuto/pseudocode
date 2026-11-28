/*
 * XREFs of sub_1802A27C8 @ 0x1802A27C8
 * Callers:
 *     sub_180044BA0 @ 0x180044BA0 (sub_180044BA0.c)
 *     sub_180098870 @ 0x180098870 (sub_180098870.c)
 *     sub_1802A2B20 @ 0x1802A2B20 (sub_1802A2B20.c)
 *     sub_1802A3960 @ 0x1802A3960 (sub_1802A3960.c)
 * Callees:
 *     sub_180044350 @ 0x180044350 (sub_180044350.c)
 *     sub_180044BA0 @ 0x180044BA0 (sub_180044BA0.c)
 *     sub_1802A24DC @ 0x1802A24DC (sub_1802A24DC.c)
 */

int __fastcall sub_1802A27C8(__int64 a1, int a2)
{
  int result; // eax

  sub_180044350(a1);
  result = sub_180044BA0(a1 + 8, 4);
  *(_DWORD *)(a1 + 72) = a2;
  if ( a2 == 1 )
    return sub_1802A24DC(a1);
  return result;
}
