/*
 * XREFs of sub_180265020 @ 0x180265020
 * Callers:
 *     sub_180155B40 @ 0x180155B40 (sub_180155B40.c)
 *     sub_180266A50 @ 0x180266A50 (sub_180266A50.c)
 *     sub_180266B18 @ 0x180266B18 (sub_180266B18.c)
 * Callees:
 *     sub_180260DEC @ 0x180260DEC (sub_180260DEC.c)
 */

__int64 __fastcall sub_180265020(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
    sub_180260DEC((LPVOID)a1);
  return v1;
}
