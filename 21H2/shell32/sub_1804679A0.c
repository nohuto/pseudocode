/*
 * XREFs of sub_1804679A0 @ 0x1804679A0
 * Callers:
 *     sub_1802A55B8 @ 0x1802A55B8 (sub_1802A55B8.c)
 *     sub_180463920 @ 0x180463920 (sub_180463920.c)
 *     sub_180463E80 @ 0x180463E80 (sub_180463E80.c)
 *     sub_180465FC0 @ 0x180465FC0 (sub_180465FC0.c)
 *     sub_180466670 @ 0x180466670 (sub_180466670.c)
 *     sub_180466BC0 @ 0x180466BC0 (sub_180466BC0.c)
 *     sub_1804670F0 @ 0x1804670F0 (sub_1804670F0.c)
 *     sub_180468F54 @ 0x180468F54 (sub_180468F54.c)
 *     sub_18046CCCC @ 0x18046CCCC (sub_18046CCCC.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1804679A0(int a1)
{
  unsigned int v1; // ecx
  int v2; // eax
  _BOOL8 result; // rax

  result = 0;
  if ( a1 > -1 )
  {
    v1 = a1 - 2555909;
    if ( v1 > 9 )
      return 1;
    v2 = 577;
    if ( !_bittest(&v2, v1) )
      return 1;
  }
  return result;
}
