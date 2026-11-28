/*
 * XREFs of sub_18000E768 @ 0x18000E768
 * Callers:
 *     sub_18000E6B8 @ 0x18000E6B8 (sub_18000E6B8.c)
 * Callees:
 *     sub_18000E8EC @ 0x18000E8EC (sub_18000E8EC.c)
 *     sub_18000ECB0 @ 0x18000ECB0 (sub_18000ECB0.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18004FB48 @ 0x18004FB48 (sub_18004FB48.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A7150 @ 0x1802A7150 (sub_1802A7150.c)
 *     sub_1802A783C @ 0x1802A783C (sub_1802A783C.c)
 *     sub_1802A896C @ 0x1802A896C (sub_1802A896C.c)
 *     sub_1802A8AF4 @ 0x1802A8AF4 (sub_1802A8AF4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18000E768(__int64 a1, int a2, __int64 a3, const WCHAR *a4)
{
  unsigned int v8; // esi
  _QWORD *v9; // r15
  _QWORD *v10; // r14
  LPWSTR FileNameW; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  int v14; // eax
  __int64 *v15; // rcx
  HKEY v16; // r14
  __int64 *v17; // rbx
  __int64 v18; // rdi
  int (__fastcall *v19)(__int64, __int64, _QWORD, __int128 *, HKEY *); // rbx
  int v21; // eax
  __int64 v22; // rbx
  __int64 v23; // rdi
  __int64 v24; // rax
  _BYTE v25[8]; // [rsp+30h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-28h] BYREF
  __int128 v27; // [rsp+40h] [rbp-20h] BYREF

  v8 = 0;
  *(_DWORD *)(a1 + 88) = a2;
  v9 = (_QWORD *)(a1 + 96);
  if ( (int)sub_1800C69B8(a1 + 96, a3, -1LL) < 0 )
    return v8;
  v10 = (_QWORD *)(a1 + 120);
  FileNameW = PathFindFileNameW(a4);
  if ( (int)sub_1800C69B8(a1 + 120, FileNameW, -1LL) < 0 )
    return v8;
  hKey = 0LL;
  v27 = 0LL;
  if ( a2 == 8 || a2 == 16 || a2 == 128 )
  {
    if ( a2 == 8 )
    {
      if ( !(unsigned int)sub_1802A8AF4(a4) )
        return v8;
      sub_1802A783C(*v10, 0LL, &hKey);
    }
    else if ( (int)sub_1802A783C(*v10, 3LL, &hKey) >= 0 && a2 == 128 )
    {
      v22 = *v9;
      v23 = *v10;
      v24 = sub_18004FB48(v25);
      LOBYTE(v22) = sub_1802A7150(v24, v23, v22);
      sub_180018090(v25);
      v16 = hKey;
      if ( !(_BYTE)v22 || !(unsigned int)sub_1802A896C(hKey, *v9) )
      {
        RegCloseKey(v16);
        v16 = 0LL;
      }
LABEL_26:
      if ( !v16 )
        return v8;
LABEL_27:
      a4 = 0LL;
      v27 = xmmword_180616C58;
LABEL_28:
      if ( !v16 )
        return v8;
      goto LABEL_10;
    }
    v16 = hKey;
    goto LABEL_26;
  }
  if ( a2 == 256 )
  {
    v21 = sub_1802A783C(*v10, 3LL, &hKey);
    v16 = hKey;
    if ( v21 < 0 )
      goto LABEL_28;
    goto LABEL_27;
  }
  v14 = sub_18000ECB0(a3, v12, v13);
  v15 = &qword_18061F898;
  if ( !v14 )
    v15 = &qword_180618398;
  v27 = *(_OWORD *)v15;
  v16 = HKEY_CLASSES_ROOT;
LABEL_10:
  v17 = (__int64 *)(a1 + 80);
  sub_180018090(a1 + 80);
  if ( (int)sub_18000E8EC(&v27, a3, v16, a4) >= 0 )
  {
    hKey = 0LL;
    v18 = *v17;
    v19 = *(int (__fastcall **)(__int64, __int64, _QWORD, __int128 *, HKEY *))(*(_QWORD *)*v17 + 64LL);
    sub_180018090(&hKey);
    LOBYTE(v8) = v19(v18, 35651598LL, 0LL, &xmmword_18061F9A8, &hKey) >= 0;
    sub_180018090(&hKey);
  }
  if ( v16 != HKEY_CLASSES_ROOT )
    RegCloseKey(v16);
  return v8;
}
