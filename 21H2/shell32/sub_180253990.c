/*
 * XREFs of sub_180253990 @ 0x180253990
 * Callers:
 *     <none>
 * Callees:
 *     sub_180251F30 @ 0x180251F30 (sub_180251F30.c)
 */

__int64 __fastcall sub_180253990(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    sub_180251F30((LPVOID *)a1, 1);
  return v1;
}
