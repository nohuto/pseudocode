/*
 * XREFs of sub_1805A79F4 @ 0x1805A79F4
 * Callers:
 *     sub_1805A7960 @ 0x1805A7960 (sub_1805A7960.c)
 *     sub_1805A7990 @ 0x1805A7990 (sub_1805A7990.c)
 *     sub_1805A79D0 @ 0x1805A79D0 (sub_1805A79D0.c)
 * Callees:
 *     sub_180085C2C @ 0x180085C2C (sub_180085C2C.c)
 *     sub_180085C50 @ 0x180085C50 (sub_180085C50.c)
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805A7610 @ 0x1805A7610 (sub_1805A7610.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1805A79F4(__int64 a1, __int64 a2, int *a3, char a4)
{
  void *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 121) )
    return;
  *(_BYTE *)(a1 + 121) = 1;
  if ( a4 )
  {
    sub_180098770(&pv, 0LL, 0xFA00uLL);
    v6 = pv;
    if ( (**(int (__fastcall ***)(__int64, _QWORD, LPVOID))(a1 + 16))(a1 + 16, 0LL, pv) >= 0 )
    {
      if ( (unsigned __int8)sub_180085C2C(a1) )
      {
        sub_180085C50(v7, (void (*)(void))sub_1805A65B0);
        sub_1805A7610(v8, a3, (__int64)v6);
      }
      if ( v6 )
        CoTaskMemFree(v6);
      return;
    }
    if ( v6 )
      CoTaskMemFree(v6);
  }
  if ( (unsigned __int8)sub_180085C2C(a1) )
  {
    sub_180085C50(v9, (void (*)(void))sub_1805A65B0);
    sub_1805A7610(v10, a3, 0LL);
  }
  *(_BYTE *)(a1 + 121) = 0;
}
