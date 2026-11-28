/*
 * XREFs of sub_180508B50 @ 0x180508B50
 * Callers:
 *     sub_1805092B4 @ 0x1805092B4 (sub_1805092B4.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180508B50(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  ppv = 0LL;
  sub_18001757C((__int64 *)&ppv);
  v4 = CoCreateInstance(&stru_180672948, 0LL, 1u, &stru_180672938, &ppv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, void *, void *, __int64))(*(_QWORD *)ppv + 24LL))(
           ppv,
           &unk_18062E2A8,
           &unk_18062E2B8,
           a3);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 16;
  }
  else
  {
    v6 = 15;
  }
  sub_1800D1940(
    (int)retaddr,
    v6,
    (int)"onecoreuap\\internal\\shell\\inc\\cloudexperiencehostcreatebrokeredobjecthelpers.h",
    v4);
LABEL_7:
  sub_18001757C((__int64 *)&ppv);
  return v5;
}
