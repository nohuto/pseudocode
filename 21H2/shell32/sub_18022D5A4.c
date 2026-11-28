/*
 * XREFs of sub_18022D5A4 @ 0x18022D5A4
 * Callers:
 *     sub_18022F370 @ 0x18022F370 (sub_18022F370.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18022D5A4(PSRWLOCK *a1, __int64 a2)
{
  HRESULT v4; // edi

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (v4 = PSGetPropertyDescriptionListFromString(
                *(LPCWSTR *)(*(_QWORD *)a2 + 1160LL),
                *(const IID *const *)(a2 + 8),
                **(void ****)(a2 + 16)))
      : (v4 = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        v4 == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (v4 = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), v4 >= 0) )
    {
      v4 = PSGetPropertyDescriptionListFromString(
             *(LPCWSTR *)(*(_QWORD *)a2 + 1160LL),
             *(const IID *const *)(a2 + 8),
             **(void ****)(a2 + 16));
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)v4;
}
