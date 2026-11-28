/*
 * XREFs of sub_1802303D0 @ 0x1802303D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18022F778 @ 0x18022F778 (sub_18022F778.c)
 *     sub_180230F90 @ 0x180230F90 (sub_180230F90.c)
 *     sub_180231440 @ 0x180231440 (sub_180231440.c)
 */

__int64 __fastcall sub_1802303D0(__int64 a1, PROPERTYKEY *a2, unsigned int a3)
{
  __int64 v4; // rcx
  int v5; // edi
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v5 = sub_18022F778(a2, a3, &v8);
  if ( v5 >= 0 )
  {
    v5 = sub_180230F90(v4, v8, &v7);
    if ( v5 >= 0 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
      sub_180034C40((__int64 *)(a1 + 1216));
      CoTaskMemFree(*(LPVOID *)(a1 + 1200));
      *(_QWORD *)(a1 + 1200) = v7;
      ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 32));
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    if ( v5 >= 0 )
      return (unsigned int)sub_180231440(a1, 1LL);
  }
  return (unsigned int)v5;
}
