/*
 * XREFs of sub_1800FFC40 @ 0x1800FFC40
 * Callers:
 *     sub_1800FFB5C @ 0x1800FFB5C (sub_1800FFB5C.c)
 *     sub_1803DB7D0 @ 0x1803DB7D0 (sub_1803DB7D0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800FFC40(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805C3460;
    v3 = (void *)*((_QWORD *)lpMem + 5);
    if ( v3 )
      LocalFree(v3);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
