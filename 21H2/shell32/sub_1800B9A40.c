/*
 * XREFs of sub_1800B9A40 @ 0x1800B9A40
 * Callers:
 *     sub_1800B9928 @ 0x1800B9928 (sub_1800B9928.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800B9A40(LPVOID lpMem)
{
  unsigned __int32 v2; // edi
  __int64 v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805C00A0;
    v3 = *((_QWORD *)lpMem + 2);
    if ( v3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 96LL))(v3, *((_QWORD *)lpMem + 3));
    CoTaskMemFree(*((LPVOID *)lpMem + 3));
    sub_180034C40((__int64 *)lpMem + 2);
    sub_18011498C(lpMem);
  }
  return v2;
}
