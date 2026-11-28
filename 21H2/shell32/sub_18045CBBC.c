/*
 * XREFs of sub_18045CBBC @ 0x18045CBBC
 * Callers:
 *     sub_180290164 @ 0x180290164 (sub_180290164.c)
 * Callees:
 *     sub_18000F490 @ 0x18000F490 (sub_18000F490.c)
 *     sub_1800492D4 @ 0x1800492D4 (sub_1800492D4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_18045CBBC(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rcx
  RTL_SRWLOCK *v3; // rax
  __int64 *v4; // rax
  __int64 v5; // rcx
  RTL_SRWLOCK *v6; // rax
  __int64 (__fastcall *v7)(__int64, __int64, __int64); // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]

  v1 = a1;
  if ( sub_18000F490(a1) )
  {
    v3 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(v2);
    AcquireSRWLockExclusive(v3);
    v7 = sub_18045CB00;
    v8 = v1 + 1;
    v4 = (__int64 *)Global_WindowsStorage_Untyped_pFileClassCacheTable(v8);
    sub_1800492D4(*v4, (__int64 (__fastcall *)(char *, _QWORD, char *, _QWORD, __int64))sub_180053430, (__int64)&v7);
    v6 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(v5);
    ReleaseSRWLockExclusive(v6);
  }
}
