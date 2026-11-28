/*
 * XREFs of sub_18000476C @ 0x18000476C
 * Callers:
 *     sub_180004730 @ 0x180004730 (sub_180004730.c)
 * Callees:
 *     sub_180004CF0 @ 0x180004CF0 (sub_180004CF0.c)
 *     sub_18001FC48 @ 0x18001FC48 (sub_18001FC48.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000476C(__int64 a1, int a2, int a3, const WCHAR *a4, __int64 *a5)
{
  int v7; // eax
  int v8; // ecx
  int v9; // r9d
  int v10; // eax
  int v11; // ebx
  __int64 v13; // [rsp+40h] [rbp-28h] BYREF

  if ( a3 != 17760256 && a3 != 18284545 )
  {
    if ( (a3 & a2) != a2 )
      return (unsigned int)-2147023741;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 48LL))(a1, &v13);
    v10 = sub_180004CF0(v8, v13, v7, v9, a3, (__int64)a4, (__int64)a5);
    goto LABEL_5;
  }
  v11 = sub_18001FC48(*(_QWORD *)(*a5 + 24), a3, 0, (_DWORD)a4, a5[1]);
  if ( v11 < 0 && a3 == 17760256 && a4 && (!StrCmpICW(L"DocObject", a4) || !StrCmpICW(L"BrowseInPlace", a4)) )
  {
    v10 = sub_18001FC48(*(_QWORD *)(*a5 + 24), 17760256, (_DWORD)a4, 0, a5[1]);
LABEL_5:
    v11 = v10;
  }
  if ( v11 == -2147024894 )
    return (unsigned int)-2147023741;
  return (unsigned int)v11;
}
