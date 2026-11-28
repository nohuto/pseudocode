/*
 * XREFs of sub_180264FF0 @ 0x180264FF0
 * Callers:
 *     sub_180261684 @ 0x180261684 (sub_180261684.c)
 * Callees:
 *     sub_180260D78 @ 0x180260D78 (sub_180260D78.c)
 */

__int64 __fastcall sub_180264FF0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 88));
  if ( !v1 && a1 )
    sub_180260D78((char *)a1);
  return v1;
}
