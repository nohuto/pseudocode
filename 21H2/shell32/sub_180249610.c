/*
 * XREFs of sub_180249610 @ 0x180249610
 * Callers:
 *     sub_18000E490 @ 0x18000E490 (sub_18000E490.c)
 *     sub_180248A30 @ 0x180248A30 (sub_180248A30.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180249610(__int64 a1, _QWORD *a2)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0LL;
  ppv = 0LL;
  sub_18001757C((__int64 *)&ppv);
  v3 = CoCreateInstance(&stru_180651DA8, 0LL, 0x404u, &stru_180651DB8, &ppv);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(LPVOID, void *, void *, _QWORD *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           &unk_180651DC8,
           &unk_18064F110,
           a2);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 35;
  }
  else
  {
    v5 = 34;
  }
  sub_1800D1940(
    (int)retaddr,
    v5,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
    v3);
LABEL_7:
  sub_18001757C((__int64 *)&ppv);
  return v4;
}
