/*
 * XREFs of sub_18022F920 @ 0x18022F920
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18022F9E0 @ 0x18022F9E0 (sub_18022F9E0.c)
 *     sub_180230AD0 @ 0x180230AD0 (sub_180230AD0.c)
 */

__int64 __fastcall sub_18022F920(RTL_SRWLOCK *a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  RTL_SRWLOCK *v4; // rdi
  __int64 v9; // rcx
  int v10; // ebx
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0;
  v4 = a1 + 4;
  AcquireSRWLockShared(a1 + 4);
  v10 = sub_180230AD0(v9, a1[150].Ptr, &a1[152], &stru_1806180F8, &v12);
  if ( v10 >= 0 )
  {
    v10 = sub_18022F9E0(v12, a2, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  ReleaseSRWLockShared(v4);
  return (unsigned int)v10;
}
