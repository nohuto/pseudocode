/*
 * XREFs of sub_180103BD0 @ 0x180103BD0
 * Callers:
 *     sub_180103B2C @ 0x180103B2C (sub_180103B2C.c)
 *     sub_180157C00 @ 0x180157C00 (sub_180157C00.c)
 * Callees:
 *     sub_180103C10 @ 0x180103C10 (sub_180103C10.c)
 */

__int64 __fastcall sub_180103BD0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
    sub_180103C10((LPVOID)a1);
  return v1;
}
