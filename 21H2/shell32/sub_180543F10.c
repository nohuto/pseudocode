/*
 * XREFs of sub_180543F10 @ 0x180543F10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180543F10(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 4);
  if ( !v2 && lpMem )
  {
    sub_180018090((__int64 *)lpMem + 1);
    sub_180069DF0(lpMem);
  }
  return v2;
}
