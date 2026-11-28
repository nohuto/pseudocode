/*
 * XREFs of sub_1802887E0 @ 0x1802887E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180286170 @ 0x180286170 (sub_180286170.c)
 */

__int64 __fastcall sub_1802887E0(__int64 a1, __int64 a2, LPWSTR *a3)
{
  __int64 v3; // rdi
  __int64 result; // rax
  int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rcx
  int v9; // [rsp+40h] [rbp-28h] BYREF

  *a3 = 0LL;
  v3 = a1 - 16;
  result = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)(a1 - 16) + 72LL))(a1 - 16, a2, &v9);
  if ( (int)result >= 0 )
  {
    v6 = v9;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 48LL))(v3, 2LL);
    return sub_180286170(v8, v7, v6, a3, 0x400u, 0, 0);
  }
  return result;
}
