/*
 * XREFs of sub_180004F08 @ 0x180004F08
 * Callers:
 *     sub_180004930 @ 0x180004930 (sub_180004930.c)
 *     sub_180013150 @ 0x180013150 (sub_180013150.c)
 * Callees:
 *     sub_180004930 @ 0x180004930 (sub_180004930.c)
 *     sub_1800CE950 @ 0x1800CE950 (sub_1800CE950.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180004F08(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v5; // rdi
  int v6; // ebx
  void *v7; // rcx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = (_QWORD *)(a1 + 32);
  if ( *(_QWORD *)(a1 + 32) )
    return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))*v5)(*v5, a2, a3);
  pv = 0LL;
  v6 = sub_180004930(a1 + 8, 34013210, 0LL, (PCWSTR *)&pv);
  if ( v6 >= 0 )
    v6 = sub_1800CE950(&xmmword_180616C58, pv, &xmmword_18061F9A8, v5);
  v7 = pv;
  pv = 0LL;
  CoTaskMemFree(v7);
  if ( v6 >= 0 )
    return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))*v5)(*v5, a2, a3);
  return (unsigned int)v6;
}
