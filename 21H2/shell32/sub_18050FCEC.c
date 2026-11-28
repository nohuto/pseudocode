/*
 * XREFs of sub_18050FCEC @ 0x18050FCEC
 * Callers:
 *     sub_1800B63C0 @ 0x1800B63C0 (sub_1800B63C0.c)
 *     sub_18050FA20 @ 0x18050FA20 (sub_18050FA20.c)
 * Callees:
 *     sub_18050FC90 @ 0x18050FC90 (sub_18050FC90.c)
 */

__int64 __fastcall sub_18050FCEC(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  result = *a2 - 0x4F4FACE2CEBFF5CDLL;
  if ( *a2 == 0x4F4FACE2CEBFF5CDLL )
    result = a2[1] + 0x15B6E80BD966876FLL;
  if ( !result )
    return sub_18050FC90();
  return result;
}
