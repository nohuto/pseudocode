/*
 * XREFs of sub_1804094B0 @ 0x1804094B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180408C78 @ 0x180408C78 (sub_180408C78.c)
 *     sub_18057A3B8 @ 0x18057A3B8 (sub_18057A3B8.c)
 */

__int64 __fastcall sub_1804094B0(__int64 a1, HSTRING a2, __int64 *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rcx
  HSTRING v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  v9 = a2;
  v4 = sub_18057A3B8(a1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v10 = 0LL;
    sub_18001757C(&v10);
    v6 = sub_180408C78(&v10, &v9);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v7 = v10;
      if ( v10 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
        v7 = v10;
      }
      *a3 = v7;
      v5 = 0;
    }
    else
    {
      sub_1800D1940((int)retaddr, 108, (int)"shell\\shell32\\applicationusage.cpp", v6);
    }
    sub_18001757C(&v10);
  }
  else
  {
    sub_1800D1940((int)retaddr, 105, (int)"shell\\shell32\\applicationusage.cpp", v4);
  }
  return v5;
}
