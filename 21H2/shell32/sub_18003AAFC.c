/*
 * XREFs of sub_18003AAFC @ 0x18003AAFC
 * Callers:
 *     sub_18003AA74 @ 0x18003AA74 (sub_18003AA74.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180202B44 @ 0x180202B44 (sub_180202B44.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18003AAFC(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *), bool *a3)
{
  __int64 (__fastcall *v5)(_QWORD, void *, __int64 *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, HSTRING, char *); // rdi
  HRESULT v10; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, HSTRING, _BYTE *); // rdi
  HRESULT v13; // eax
  bool v14; // al
  __int64 v16; // rdx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-40h] BYREF
  HSTRING string; // [rsp+38h] [rbp-28h] BYREF
  char v19; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v20[7]; // [rsp+41h] [rbp-1Fh] BYREF
  __int64 v21; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]

  *a3 = 0;
  v21 = 0LL;
  v5 = **a2;
  sub_18001757C(&v21);
  v6 = v5(a2, &unk_180619EF0, &v21);
  v7 = v6;
  if ( v6 < 0 )
  {
    v16 = 208LL;
LABEL_17:
    sub_1800D1940(retaddr, v16, "shell\\shell32\\unicpp\\statereponewmenucache.cpp", (unsigned int)v6);
    goto LABEL_10;
  }
  v8 = v21;
  v9 = *(__int64 (__fastcall **)(__int64, HSTRING, char *))(*(_QWORD *)v21 + 64LL);
  string = 0LL;
  v10 = WindowsCreateStringReference(L"@ShellNewFileName", 0x11u, &hstringHeader, &string);
  if ( v10 < 0 )
  {
    sub_180202B44((unsigned int)v10);
    __debugbreak();
  }
  v6 = v9(v8, string, &v19);
  v7 = v6;
  if ( v6 < 0 )
  {
    v16 = 213LL;
    goto LABEL_17;
  }
  v11 = v21;
  v12 = *(__int64 (__fastcall **)(__int64, HSTRING, _BYTE *))(*(_QWORD *)v21 + 64LL);
  string = 0LL;
  v13 = WindowsCreateStringReference(L"@ShellNewCommandParameters", 0x1Au, &hstringHeader, &string);
  if ( v13 < 0 )
  {
    sub_180202B44((unsigned int)v13);
    __debugbreak();
  }
  v6 = v12(v11, string, v20);
  v7 = v6;
  if ( v6 < 0 )
  {
    v16 = 215LL;
    goto LABEL_17;
  }
  v14 = v19 || v20[0];
  *a3 = v14;
  v7 = 0;
LABEL_10:
  sub_18001757C(&v21);
  return v7;
}
