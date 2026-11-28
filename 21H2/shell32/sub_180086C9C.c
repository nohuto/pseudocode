/*
 * XREFs of sub_180086C9C @ 0x180086C9C
 * Callers:
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ @ 0x18009F8C4 (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ.c)
 *     sub_1800A0ED8 @ 0x1800A0ED8 (sub_1800A0ED8.c)
 * Callees:
 *     sub_18000E55C @ 0x18000E55C (sub_18000E55C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180047CC0 @ 0x180047CC0 (sub_180047CC0.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18006A130 @ 0x18006A130 (sub_18006A130.c)
 *     sub_180075A28 @ 0x180075A28 (sub_180075A28.c)
 *     sub_180075B34 @ 0x180075B34 (sub_180075B34.c)
 *     sub_1800882C0 @ 0x1800882C0 (sub_1800882C0.c)
 *     sub_180088C28 @ 0x180088C28 (sub_180088C28.c)
 *     sub_1800CE950 @ 0x1800CE950 (sub_1800CE950.c)
 *     sub_180104BE0 @ 0x180104BE0 (sub_180104BE0.c)
 *     sub_18010C078 @ 0x18010C078 (sub_18010C078.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
const WCHAR *__fastcall sub_180086C9C(__int64 a1, __int64 a2, _QWORD *a3, unsigned __int8 a4)
{
  int v4; // r13d
  const WCHAR *v8; // rsi
  __int64 v9; // rbx
  HKEY v10; // rbx
  __int64 v11; // rdx
  HKEY *v12; // rdx
  const WCHAR *v14; // rcx
  __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  unsigned int v17; // r15d
  unsigned __int64 v18; // rdi
  char v19; // al
  HKEY v20; // rbx
  const WCHAR *v22; // rax
  unsigned __int64 i; // r15
  HKEY v24; // rbx
  int (__fastcall *v25)(HKEY, __int64, _QWORD, LPCWSTR *); // rdi
  const WCHAR *FileNameW; // rax
  HKEY v27; // rbx
  int (__fastcall *v28)(HKEY, __int64, _QWORD, LPCWSTR *); // rdi
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR pszStr1; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+50h] [rbp-B0h]
  __int64 v32; // [rsp+58h] [rbp-A8h]
  LPCWSTR pszPath; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+68h] [rbp-98h]
  __int64 v35; // [rsp+70h] [rbp-90h]
  __int64 v36; // [rsp+80h] [rbp-80h] BYREF
  int v37; // [rsp+88h] [rbp-78h]
  WCHAR pszStr2[266]; // [rsp+8Ch] [rbp-74h] BYREF

  v4 = a4;
  v8 = 0LL;
  if ( (**(int (__fastcall ***)(__int64, _QWORD, _QWORD))a2)(a2, *(_QWORD *)(a1 + 48), 0LL) < 0 )
    goto LABEL_19;
  v8 = *(const WCHAR **)(a2 + 8);
  if ( !v8 )
    goto LABEL_19;
  if ( !*v8 || RegOpenKeyExW(HKEY_CLASSES_ROOT, v8, 0, 0x20019u, &hKey) )
  {
    if ( !sub_18000E55C((__int64)v8) )
    {
      v8 = 0LL;
      goto LABEL_17;
    }
  }
  else
  {
    RegCloseKey(hKey);
  }
  v9 = 0LL;
  if ( a3[1] )
  {
    while ( CompareStringOrdinal(*(LPCWCH *)(*a3 + 8 * v9), -1, v8, -1, 1) != 2 )
    {
      if ( (unsigned __int64)++v9 >= a3[1] )
        goto LABEL_9;
    }
    v10 = *(HKEY *)(*a3 + 8 * v9);
  }
  else
  {
LABEL_9:
    v10 = 0LL;
  }
  if ( !v10 && SHStrDupW(v8, (LPWSTR *)&hKey) >= 0 )
  {
    v11 = a3[1];
    if ( v11 == a3[3] && (int)sub_180047CC0((__int64)a3, v11 + 1) < 0 )
    {
      CoTaskMemFree(hKey);
    }
    else
    {
      v12 = (HKEY *)(*a3 + 8 * a3[1]++);
      if ( v12 )
        *v12 = hKey;
      v10 = hKey;
    }
  }
  v8 = (const WCHAR *)v10;
LABEL_17:
  if ( v8 )
    return v8;
LABEL_19:
  v14 = *(const WCHAR **)(a2 + 24);
  if ( v14 && (unsigned __int8)sub_18010C078(v14) )
  {
    *(_BYTE *)(a1 + 216) = 0;
    return *(const WCHAR **)(a2 + 24);
  }
  v15 = *(_QWORD *)(a1 + 48);
  if ( (_BYTE)v4 )
    sub_1800882C0(a3, v15);
  else
    sub_18006A130((__int64)a3, v15);
  *(_BYTE *)(a1 + 216) = 1;
  v16 = a3[1];
  switch ( v16 )
  {
    case 0uLL:
      v22 = L"Unknown";
      if ( (*(_BYTE *)(a1 + 220) & 1) != 0 )
        return v8;
      return v22;
    case 1uLL:
      return *(const WCHAR **)*a3;
    case 2uLL:
      if ( !(_BYTE)v4 )
        return *(const WCHAR **)(*a3 + 8LL);
      goto LABEL_30;
  }
  if ( (_BYTE)v4 )
  {
LABEL_30:
    v36 = 0LL;
    v37 = 0;
    memset(pszStr2, 0, 0x208uLL);
    if ( sub_180075A28(&v36, *(_QWORD *)(a1 + 48)) && (unsigned int)sub_180104BE0(&v36) )
    {
      for ( i = 0LL; !v8 && i < a3[1]; ++i )
      {
        hKey = 0LL;
        sub_180018090((__int64 *)&hKey);
        if ( (int)sub_1800CE950(&xmmword_18061F9E8, *(_QWORD *)(*a3 + 8 * i), &xmmword_18061F9A8, &hKey) >= 0 )
        {
          pszPath = 0LL;
          v34 = 0LL;
          v35 = 0LL;
          pszStr1 = 0LL;
          v31 = 0LL;
          v32 = 0LL;
          v24 = hKey;
          v25 = *(int (__fastcall **)(HKEY, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)hKey + 24LL);
          sub_180055200((__int64)&pszPath);
          v34 = -1LL;
          v35 = -1LL;
          if ( v25(v24, 33619975LL, 0LL, &pszPath) >= 0
            && (FileNameW = PathFindFileNameW(pszPath), !StrCmpICW(FileNameW, pszStr2))
            || (v27 = hKey,
                v28 = *(int (__fastcall **)(HKEY, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)hKey + 24LL),
                sub_180055200((__int64)&pszStr1),
                v31 = -1LL,
                v32 = -1LL,
                v28(v27, 458757LL, 0LL, &pszStr1) >= 0)
            && !StrCmpICW(pszStr1, pszStr2) )
          {
            v8 = *(const WCHAR **)(*a3 + 8 * i);
          }
          sub_180055200((__int64)&pszStr1);
          sub_180055200((__int64)&pszPath);
        }
        sub_180018090((__int64 *)&hKey);
      }
    }
    if ( v36 )
      sub_180075B34(v36);
    v16 = a3[1];
  }
  v17 = 0;
  v18 = v4 ^ 1u;
  if ( v18 < v16 )
  {
    do
    {
      if ( (_BYTE)v4 )
      {
        if ( v8 )
          return v8;
      }
      else if ( v17 >= 2 )
      {
        goto LABEL_74;
      }
      hKey = 0LL;
      sub_180088C28(&hKey, 0LL);
      v19 = sub_18010C078(*(LPCWSTR *)(*a3 + 8 * v18));
      v20 = hKey;
      if ( v19 )
      {
        if ( !hKey || SHRegGetValueW(hKey, 0LL, L"AllowSilentDefaultTakeOver", 0xFFFF, 0LL, 0LL, 0LL) != 0 )
        {
          v8 = *(const WCHAR **)(*a3 + 8 * v18);
          ++v17;
        }
      }
      if ( v20 )
        RegCloseKey(v20);
      v18 = (unsigned int)(v18 + 1);
    }
    while ( (unsigned __int64)(unsigned int)v18 < a3[1] );
  }
  if ( !(_BYTE)v4 )
  {
LABEL_74:
    if ( v17 != 1 )
      return L"Undecided";
  }
  return v8;
}
