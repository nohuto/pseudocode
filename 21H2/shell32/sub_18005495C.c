/*
 * XREFs of sub_18005495C @ 0x18005495C
 * Callers:
 *     sub_1800548F0 @ 0x1800548F0 (sub_1800548F0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18005495C(PSRWLOCK *a1, __int64 a2)
{
  int v4; // edi

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (v4 = -2147024875)
      : (v4 = 0, ***(_DWORD ***)a2 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 1172LL)),
        ReleaseSRWLockShared(a1[1]),
        v4 == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (v4 = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), v4 >= 0) )
    {
      v4 = 0;
      ***(_DWORD ***)a2 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 1172LL);
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)v4;
}
