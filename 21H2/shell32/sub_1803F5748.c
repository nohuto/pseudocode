/*
 * XREFs of sub_1803F5748 @ 0x1803F5748
 * Callers:
 *     sub_18033B240 @ 0x18033B240 (sub_18033B240.c)
 *     sub_1803FA438 @ 0x1803FA438 (sub_1803FA438.c)
 * Callees:
 *     sub_1803F4288 @ 0x1803F4288 (sub_1803F4288.c)
 */

_BOOL8 __fastcall sub_1803F5748(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // r10
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r10
  _BOOL8 result; // rax

  v3 = sub_1803F4288(a3);
  result = 1;
  if ( v5 <= v3 )
  {
    v6 = sub_1803F4288(v4);
    if ( v7 <= v6 )
      return 0;
  }
  return result;
}
