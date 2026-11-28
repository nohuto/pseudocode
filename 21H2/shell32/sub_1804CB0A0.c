/*
 * XREFs of sub_1804CB0A0 @ 0x1804CB0A0
 * Callers:
 *     sub_1804CAE7C @ 0x1804CAE7C (sub_1804CAE7C.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804CB0A0(LPVOID lpMem)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 9);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_1805F0270;
    CoTaskMemFree(*((LPVOID *)lpMem + 2));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)lpMem + 3) + 16LL))(*((_QWORD *)lpMem + 3));
    sub_18011498C(lpMem);
  }
  return v2;
}
