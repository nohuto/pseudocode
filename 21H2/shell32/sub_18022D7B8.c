/*
 * XREFs of sub_18022D7B8 @ 0x18022D7B8
 * Callers:
 *     sub_18022EC80 @ 0x18022EC80 (sub_18022EC80.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18022E328 @ 0x18022E328 (sub_18022E328.c)
 */

__int64 __fastcall sub_18022D7B8(PSRWLOCK *a1, __int64 a2)
{
  int v4; // edi

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (v4 = sub_18022E328(a2))
      : (v4 = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        v4 == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (v4 = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), v4 >= 0) )
    {
      v4 = sub_18022E328(a2);
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)v4;
}
