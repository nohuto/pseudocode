/*
 * XREFs of sub_1802597C8 @ 0x1802597C8
 * Callers:
 *     sub_18025D168 @ 0x18025D168 (sub_18025D168.c)
 * Callees:
 *     sub_18006AA60 @ 0x18006AA60 (sub_18006AA60.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18025D308 @ 0x18025D308 (sub_18025D308.c)
 */

__int64 __fastcall sub_1802597C8(__int64 *a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // edi
  int v9; // edx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  BSTR bstrString; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  sub_18025D308(&bstrString, L"\\Microsoft\\Windows\\DiskCleanup\\SilentCleanup");
  if ( !bstrString )
  {
    sub_1800D1940((int)retaddr, 1248, (int)"shell\\shell32\\lowdisk.cpp", -2147024882);
    return 2147942414LL;
  }
  v6 = *a1;
  v10 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v6 + 56))(a1, 0LL, &v10);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, BSTR, _QWORD *))(*(_QWORD *)v10 + 104LL))(v10, bstrString, a3);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v8 = 0;
      goto LABEL_9;
    }
    v9 = 1252;
  }
  else
  {
    v9 = 1251;
  }
  sub_1800D1940((int)retaddr, v9, (int)"shell\\shell32\\lowdisk.cpp", v7);
LABEL_9:
  sub_18006AA60(&v10);
  SysFreeString(bstrString);
  return v8;
}
