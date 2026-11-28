/*
 * XREFs of sub_18006A688 @ 0x18006A688
 * Callers:
 *     sub_180069B6C @ 0x180069B6C (sub_180069B6C.c)
 *     sub_1800CE3CC @ 0x1800CE3CC (sub_1800CE3CC.c)
 *     sub_18047D800 @ 0x18047D800 (sub_18047D800.c)
 *     sub_180482668 @ 0x180482668 (sub_180482668.c)
 *     sub_180483734 @ 0x180483734 (sub_180483734.c)
 *     sub_180522F24 @ 0x180522F24 (sub_180522F24.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18006A688(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

  v2 = _InterlockedDecrement(lpMem);
  if ( !v2 && lpMem )
  {
    v3 = (void *)*((_QWORD *)lpMem + 1);
    if ( v3 )
      CloseHandle(v3);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
