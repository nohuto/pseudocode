/*
 * XREFs of sub_180288540 @ 0x180288540
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180286170 @ 0x180286170 (sub_180286170.c)
 */

__int64 __fastcall sub_180288540(__int64 a1, __int64 a2, LPWSTR *a3)
{
  __int64 v3; // rsi
  __int64 result; // rax
  unsigned int v6; // ebx
  int v7; // edi
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // [rsp+40h] [rbp-28h] BYREF
  int v11; // [rsp+44h] [rbp-24h] BYREF

  *a3 = 0LL;
  v3 = a1 - 16;
  result = (*(__int64 (__fastcall **)(__int64, __int64, int *, unsigned int *))(*(_QWORD *)(a1 - 16) + 64LL))(
             a1 - 16,
             a2,
             &v11,
             &v10);
  if ( (int)result >= 0 )
  {
    v6 = v10;
    v7 = v11;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 48LL))(v3, 1LL);
    return sub_180286170(v9, v8, v7, a3, 0, 1, v6);
  }
  return result;
}
