/*
 * XREFs of sub_180349A10 @ 0x180349A10
 * Callers:
 *     sub_1801591F0 @ 0x1801591F0 (sub_1801591F0.c)
 *     sub_180159200 @ 0x180159200 (sub_180159200.c)
 *     sub_18034A9F0 @ 0x18034A9F0 (sub_18034A9F0.c)
 * Callees:
 *     sub_180348050 @ 0x180348050 (sub_180348050.c)
 */

__int64 __fastcall sub_180349A10(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
    sub_180348050((LPVOID)a1);
  return v1;
}
