/*
 * XREFs of sub_18010379C @ 0x18010379C
 * Callers:
 *     sub_1801033E0 @ 0x1801033E0 (sub_1801033E0.c)
 *     SHELL32_876 @ 0x180289B60 (SHELL32_876.c)
 *     sub_1802DF394 @ 0x1802DF394 (sub_1802DF394.c)
 *     sub_180340094 @ 0x180340094 (sub_180340094.c)
 *     sub_180377D50 @ 0x180377D50 (sub_180377D50.c)
 *     sub_180377EB0 @ 0x180377EB0 (sub_180377EB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18010379C(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT v6; // ebx
  LPVOID v8; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  v6 = CoCreateInstance(&stru_1806230F0, 0LL, 1u, &stru_180623100, &v8);
  if ( v6 >= 0 )
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, _QWORD *))(*(_QWORD *)v8 + 24LL))(v8, a1, a2, a3);
  if ( v8 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v6;
}
