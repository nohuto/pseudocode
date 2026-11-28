/*
 * XREFs of sub_1804A61F8 @ 0x1804A61F8
 * Callers:
 *     sub_1804A5740 @ 0x1804A5740 (sub_1804A5740.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804A61F8(__int64 a1)
{
  HRESULT v2; // ebx
  LPVOID v3; // rbx
  __int64 (__fastcall *v4)(LPVOID, _QWORD, __int64); // rsi
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  ppv = 0LL;
  sub_18001757C((__int64 *)&ppv);
  v2 = CoCreateInstance(&stru_180678398, 0LL, 1u, &stru_180658A58, &ppv);
  if ( v2 >= 0 )
  {
    v3 = ppv;
    v4 = *(__int64 (__fastcall **)(LPVOID, _QWORD, __int64))(*(_QWORD *)ppv + 72LL);
    sub_18001757C((__int64 *)(a1 + 72));
    v2 = v4(v3, *(_QWORD *)(a1 + 16), a1 + 72);
  }
  sub_18001757C((__int64 *)&ppv);
  return (unsigned int)v2;
}
