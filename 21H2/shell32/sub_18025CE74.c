/*
 * XREFs of sub_18025CE74 @ 0x18025CE74
 * Callers:
 *     sub_1800D1020 @ 0x1800D1020 (sub_1800D1020.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18025CE74(__int64 a1, _DWORD *a2)
{
  HRESULT v3; // eax
  int v4; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0;
  ppv = 0LL;
  sub_18001757C((__int64 *)&ppv);
  v3 = CoCreateInstance(&stru_1806539D8, 0LL, 1u, &stru_180653990, &ppv);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 232LL))(ppv);
    if ( v4 >= 0 )
      *a2 = 1;
  }
  else
  {
    sub_1800D1940((int)retaddr, 1742, (int)"shell\\shell32\\lowdisk.cpp", v3);
  }
  sub_18001757C((__int64 *)&ppv);
  return (unsigned int)v4;
}
