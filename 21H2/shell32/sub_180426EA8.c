/*
 * XREFs of sub_180426EA8 @ 0x180426EA8
 * Callers:
 *     sub_180425300 @ 0x180425300 (sub_180425300.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180026FF8 @ 0x180026FF8 (sub_180026FF8.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18008567C @ 0x18008567C (sub_18008567C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180426EA8(__int64 a1)
{
  int v2; // ebx
  __int64 i; // rsi
  __int64 (__fastcall ***v4)(_QWORD, _DWORD *, __int64 *); // rdi
  __int64 (__fastcall *v5)(_QWORD, _DWORD *, __int64 *); // rbx
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, __int64 *); // rbx
  __int64 v9; // [rsp+20h] [rbp-50h] BYREF
  int v10; // [rsp+28h] [rbp-48h] BYREF
  __int64 v11; // [rsp+30h] [rbp-40h] BYREF
  __int64 v12; // [rsp+38h] [rbp-38h]
  __int64 v13; // [rsp+40h] [rbp-30h]
  const WCHAR *v14[3]; // [rsp+48h] [rbp-28h] BYREF

  v2 = 0;
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 32); i = (unsigned int)(i + 1) )
  {
    if ( v2 < 0 )
      break;
    v9 = 0LL;
    v4 = *(__int64 (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(*(_QWORD *)(a1 + 24) + 8 * i);
    v5 = **v4;
    sub_18001757C(&v9);
    v2 = v5(v4, dword_18066B098, &v9);
    if ( v2 >= 0 && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 32LL))(v9, &v10) >= 0 )
    {
      v11 = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      v6 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * i);
      v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 72LL);
      sub_180055200((__int64)&v11);
      v12 = -1LL;
      v13 = -1LL;
      v2 = v7(v6, &v11);
      if ( v2 >= 0 )
      {
        memset(v14, 0, sizeof(v14));
        v2 = sub_180026FF8(
               (__int64)v14,
               (__int64)L"%s\\%s",
               L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationView",
               v11);
        if ( v2 >= 0 )
          v2 = sub_18008567C(HKEY_CURRENT_USER, v14[0], L"MinWidth", v10);
        sub_180055200((__int64)v14);
      }
      sub_180055200((__int64)&v11);
    }
    sub_18001757C(&v9);
  }
  return (unsigned int)v2;
}
