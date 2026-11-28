/*
 * XREFs of sub_1801441A8 @ 0x1801441A8
 * Callers:
 *     sub_180143B98 @ 0x180143B98 (sub_180143B98.c)
 *     sub_1804F91A8 @ 0x1804F91A8 (sub_1804F91A8.c)
 * Callees:
 *     sub_18014CC1C @ 0x18014CC1C (sub_18014CC1C.c)
 */

__int64 __fastcall sub_1801441A8(_BYTE *a1, _BYTE *a2)
{
  __int64 result; // rax

  *a1 = 0;
  if ( a2 )
    *a2 = 0;
  result = sub_18014CC1C(a1);
  *a1 = result;
  if ( a2 )
    *a2 = 1;
  return result;
}
