/*
 * XREFs of sub_18035DC40 @ 0x18035DC40
 * Callers:
 *     sub_180159420 @ 0x180159420 (sub_180159420.c)
 *     sub_18035F6F0 @ 0x18035F6F0 (sub_18035F6F0.c)
 * Callees:
 *     sub_18035D364 @ 0x18035D364 (sub_18035D364.c)
 */

__int64 __fastcall sub_18035DC40(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 18);
  if ( !v1 && a1 )
    sub_18035D364((LPVOID)a1, 1);
  return v1;
}
