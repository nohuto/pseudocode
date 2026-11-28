/*
 * XREFs of sub_180474060 @ 0x180474060
 * Callers:
 *     sub_1800D9460 @ 0x1800D9460 (sub_1800D9460.c)
 * Callees:
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802137C0 @ 0x1802137C0 (sub_1802137C0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180474060(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v4; // rdi
  int (__fastcall *v5)(__int64, _QWORD, __int64, LPVOID *); // rbx
  __int64 v6; // rdx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+38h] [rbp-20h] BYREF

  if ( a3 )
  {
    pv = 0LL;
    v4 = *(_QWORD *)(a1 + 80);
    v5 = *(int (__fastcall **)(__int64, _QWORD, __int64, LPVOID *))(*(_QWORD *)v4 + 112LL);
    sub_1800AF488(&pv, 0LL);
    if ( v5(v4, 0LL, 1LL, &pv) >= 0 && (int)sub_1802137C0((__int64)pv, v6, 1u, (__int64)&v9) >= 0 )
      *a3 = v9;
    if ( pv )
      CoTaskMemFree(pv);
  }
  return 0LL;
}
