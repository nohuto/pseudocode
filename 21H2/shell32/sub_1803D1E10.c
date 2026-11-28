/*
 * XREFs of sub_1803D1E10 @ 0x1803D1E10
 * Callers:
 *     sub_1803D22B4 @ 0x1803D22B4 (sub_1803D22B4.c)
 *     sub_1803D3A20 @ 0x1803D3A20 (sub_1803D3A20.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall sub_1803D1E10(LPVOID *lpMem)
{
  LPVOID v2; // rcx

  CoTaskMemFree(lpMem[1]);
  CoTaskMemFree(lpMem[2]);
  CoTaskMemFree(lpMem[3]);
  v2 = *lpMem;
  *lpMem = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
  sub_18011498C(lpMem);
  return lpMem;
}
