/*
 * XREFs of sub_18003FA80 @ 0x18003FA80
 * Callers:
 *     sub_180157BD0 @ 0x180157BD0 (sub_180157BD0.c)
 * Callees:
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18003FA80(char *lpMem)
{
  unsigned __int32 v2; // ebx
  void *v3; // rcx
  __int64 v4; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 4);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805B35B8;
    *((_QWORD *)lpMem + 1) = off_1805B3590;
    DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 56));
    v3 = (void *)*((_QWORD *)lpMem + 6);
    if ( v3 )
    {
      sub_1800C5110(v3);
      *((_QWORD *)lpMem + 6) = 0LL;
    }
    v4 = *((_QWORD *)lpMem + 5);
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    sub_18011498C(lpMem);
  }
  return v2;
}
