/*
 * XREFs of sub_180312204 @ 0x180312204
 * Callers:
 *     sub_180025D84 @ 0x180025D84 (sub_180025D84.c)
 * Callees:
 *     sub_180076D88 @ 0x180076D88 (sub_180076D88.c)
 *     sub_1800775B8 @ 0x1800775B8 (sub_1800775B8.c)
 *     Shell_GetCachedImageIndexW @ 0x18009BA60 (Shell_GetCachedImageIndexW.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180310360 @ 0x180310360 (sub_180310360.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180312204(__int64 a1, __int64 a2, WCHAR *a3)
{
  int v6; // esi
  int v7; // eax
  unsigned int v8; // edi
  WCHAR *v9; // rbx
  unsigned int CachedImageIndexW; // esi
  __int64 (__fastcall *v11)(__int64, _QWORD, __int64, HICON *); // rdi
  int v12; // eax
  int v13; // r9d
  int v14; // edx
  HICON v15; // rcx
  _BYTE v17[8]; // [rsp+30h] [rbp-69h] BYREF
  _QWORD v18[14]; // [rsp+38h] [rbp-61h] BYREF
  WCHAR *v19; // [rsp+A8h] [rbp+Fh] BYREF
  HICON hIcon; // [rsp+B0h] [rbp+17h] BYREF
  LPCWSTR pszIconPath; // [rsp+B8h] [rbp+1Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+F8h] [rbp+5Fh]

  v6 = PathParseIconLocationW(a3);
  pszIconPath = 0LL;
  v19 = a3;
  v18[0] = off_1805CA710;
  v18[1] = &v19;
  v18[13] = v18;
  v7 = sub_180310360((void **)&pszIconPath, (__int64)v17);
  v8 = v7;
  v9 = (WCHAR *)pszIconPath;
  if ( v7 < 0 )
  {
    sub_1800D1940((int)retaddr, 3446, (int)"shell\\shell32\\docpropcontrols.cpp", v7);
    goto LABEL_13;
  }
  CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconPath, v6, 0);
  hIcon = 0LL;
  v11 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, HICON *))(*(_QWORD *)a2 + 80LL);
  sub_1800775B8(&hIcon, 0LL);
  v12 = v11(a2, CachedImageIndexW, 0x10000LL, &hIcon);
  v8 = v12;
  if ( v12 < 0 )
  {
    v13 = v12;
    v14 = 3450;
LABEL_8:
    sub_1800D1940((int)retaddr, v14, (int)"shell\\shell32\\docpropcontrols.cpp", v13);
    v15 = hIcon;
    goto LABEL_11;
  }
  v15 = hIcon;
  if ( hIcon )
  {
    if ( (unsigned int)sub_180076D88(*(_QWORD *)(a1 + 344), 0xFFFFFFFF, (__int64)hIcon) == -1 )
    {
      v8 = -2147023728;
      v13 = -2147023728;
      v14 = 3454;
      goto LABEL_8;
    }
    v15 = hIcon;
  }
  v8 = 0;
LABEL_11:
  if ( v15 )
    DestroyIcon(v15);
LABEL_13:
  if ( v9 )
    LocalFree(v9);
  return v8;
}
