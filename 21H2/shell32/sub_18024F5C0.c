/*
 * XREFs of sub_18024F5C0 @ 0x18024F5C0
 * Callers:
 *     SHELL32_944 @ 0x180251670 (SHELL32_944.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18024ECD8 @ 0x18024ECD8 (sub_18024ECD8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18024F5C0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805D74B0;
    sub_18024ECD8((__int64)lpMem);
    v3 = (void *)*((_QWORD *)lpMem + 3);
    if ( v3 )
      CloseHandle(v3);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
