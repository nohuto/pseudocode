/*
 * XREFs of sub_180347268 @ 0x180347268
 * Callers:
 *     sub_180346C2C @ 0x180346C2C (sub_180346C2C.c)
 *     sub_180346E9C @ 0x180346E9C (sub_180346E9C.c)
 *     sub_180347CA0 @ 0x180347CA0 (sub_180347CA0.c)
 * Callees:
 *     sub_1800CF950 @ 0x1800CF950 (sub_1800CF950.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180347268(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem);
  if ( !v2 && lpMem )
  {
    sub_1800CF950(*((_DWORD *)lpMem + 1));
    sub_1800CF950(*((_DWORD *)lpMem + 2));
    sub_18011498C(lpMem);
  }
  return v2;
}
