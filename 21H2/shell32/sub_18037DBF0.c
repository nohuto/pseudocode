/*
 * XREFs of sub_18037DBF0 @ 0x18037DBF0
 * Callers:
 *     sub_180159BF0 @ 0x180159BF0 (sub_180159BF0.c)
 *     sub_18037E49C @ 0x18037E49C (sub_18037E49C.c)
 * Callees:
 *     sub_18037CB6C @ 0x18037CB6C (sub_18037CB6C.c)
 */

__int64 __fastcall sub_18037DBF0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
    sub_18037CB6C((LPVOID)a1);
  return v1;
}
