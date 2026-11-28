/*
 * XREFs of sub_180143040 @ 0x180143040
 * Callers:
 *     sub_180144C0C @ 0x180144C0C (sub_180144C0C.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1801204F8 @ 0x1801204F8 (sub_1801204F8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180143040(_QWORD *lpMem)
{
  __int64 v2; // rdx
  _QWORD *v3; // rcx

  sub_1801204F8((__int64)lpMem);
  if ( lpMem )
  {
    v3 = (_QWORD *)lpMem[7];
    if ( v3 )
    {
      LOBYTE(v2) = v3 != lpMem;
      (*(void (__fastcall **)(_QWORD *, __int64))(*v3 + 32LL))(v3, v2);
      lpMem[7] = 0LL;
    }
    sub_18011498C(lpMem);
  }
}
