/*
 * XREFs of sub_18022DB54 @ 0x18022DB54
 * Callers:
 *     sub_18022FBC0 @ 0x18022FBC0 (sub_18022FBC0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180230BAC @ 0x180230BAC (sub_180230BAC.c)
 */

__int64 __fastcall sub_18022DB54(PSRWLOCK *a1, __int64 a2)
{
  int v4; // edi

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (v4 = sub_180230BAC(*(_QWORD *)a2, **(unsigned int **)(a2 + 8), *(_QWORD *)(a2 + 16), **(_QWORD **)(a2 + 24)))
      : (v4 = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        v4 == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (v4 = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), v4 >= 0) )
    {
      v4 = sub_180230BAC(*(_QWORD *)a2, **(unsigned int **)(a2 + 8), *(_QWORD *)(a2 + 16), **(_QWORD **)(a2 + 24));
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)v4;
}
