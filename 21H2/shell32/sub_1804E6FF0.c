/*
 * XREFs of sub_1804E6FF0 @ 0x1804E6FF0
 * Callers:
 *     sub_1804E7418 @ 0x1804E7418 (sub_1804E7418.c)
 * Callees:
 *     sub_18000C634 @ 0x18000C634 (sub_18000C634.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804E6FF0(PCWSTR pszPath, _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  void *v6; // rbx
  __int64 (__fastcall *v7)(void *, __int128 *, __int64 *); // rdi
  int v8; // eax
  __int64 v9; // rax
  void *v11; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+28h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-20h]
  __int64 v14; // [rsp+38h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]

  *a2 = 0LL;
  v11 = 0LL;
  sub_18001757C((__int64 *)&v11);
  v4 = sub_18000C634(pszPath, 128, &stru_18061F1E8, &v11);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v6 = v11;
    v7 = *(__int64 (__fastcall **)(void *, __int128 *, __int64 *))(*(_QWORD *)v11 + 136LL);
    sub_180055200((__int64)&v12);
    v13 = -1LL;
    v14 = -1LL;
    v8 = v7(v6, &xmmword_180637820, &v12);
    v5 = v8;
    if ( v8 >= 0 )
    {
      v9 = v12;
      v12 = 0LL;
      v14 = 0LL;
      v13 = 0LL;
      *a2 = v9;
      v5 = 0;
    }
    else
    {
      sub_1800D1940((int)retaddr, 274, (int)"shell\\shell32\\unicpp\\newmenu.cpp", v8);
    }
    sub_180055200((__int64)&v12);
  }
  else
  {
    sub_1800D1940((int)retaddr, 270, (int)"shell\\shell32\\unicpp\\newmenu.cpp", v4);
  }
  sub_18001757C((__int64 *)&v11);
  return v5;
}
