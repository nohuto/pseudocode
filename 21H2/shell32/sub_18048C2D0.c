/*
 * XREFs of sub_18048C2D0 @ 0x18048C2D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_18048C2D0(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 4);
  if ( !v2 && lpMem )
  {
    sub_180018090((__int64 *)lpMem + 1);
    sub_18011498C(lpMem);
  }
  return v2;
}
