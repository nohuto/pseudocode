/*
 * XREFs of sub_1802CA7E0 @ 0x1802CA7E0
 * Callers:
 *     sub_1802CA500 @ 0x1802CA500 (sub_1802CA500.c)
 *     sub_1802EC5D0 @ 0x1802EC5D0 (sub_1802EC5D0.c)
 *     StgMakeUniqueName @ 0x1802EC6D0 (StgMakeUniqueName.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802CA7E0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, _QWORD *a5)
{
  int v7; // ebx
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rax
  __int64 v12; // [rsp+40h] [rbp-38h] BYREF

  v7 = -2147024809;
  *a5 = 0LL;
  v8 = *a4 - 11LL;
  if ( *a4 == 11LL )
    v8 = a4[1] - 0x46000000000000C0LL;
  if ( !v8 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _DWORD, __int64 *))(*(_QWORD *)a1 + 40LL))(
           a1,
           a2,
           a3,
           0LL,
           0,
           &v12);
    goto LABEL_9;
  }
  v10 = *a4 - 12LL;
  if ( *a4 == 12LL )
    v10 = a4[1] - 0x46000000000000C0LL;
  if ( !v10 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _DWORD, __int64 *))(*(_QWORD *)a1 + 24LL))(
           a1,
           a2,
           a3,
           0LL,
           0,
           &v12);
LABEL_9:
    v7 = v9;
    if ( v9 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 72LL))(a1, 0LL);
      if ( v7 >= 0 )
        v7 = (**(__int64 (__fastcall ***)(__int64, _QWORD *, _QWORD *))v12)(v12, a4, a5);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  return (unsigned int)v7;
}
