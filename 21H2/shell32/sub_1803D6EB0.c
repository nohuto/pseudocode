/*
 * XREFs of sub_1803D6EB0 @ 0x1803D6EB0
 * Callers:
 *     sub_1803D715C @ 0x1803D715C (sub_1803D715C.c)
 * Callees:
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_180055704 @ 0x180055704 (sub_180055704.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803D6CE0 @ 0x1803D6CE0 (sub_1803D6CE0.c)
 */

int __fastcall sub_1803D6EB0(__int64 a1)
{
  _DWORD *v2; // rax
  const WCHAR *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  _WORD *v9; // rdx
  __int64 v10; // r8
  _WORD *v11; // rax
  DWORD v12; // ebx
  DWORD i; // edx
  HKEY phkResult; // [rsp+40h] [rbp-C0h] BYREF
  HLOCAL hMem[2]; // [rsp+48h] [rbp-B8h] BYREF
  HLOCAL v17[2]; // [rsp+58h] [rbp-A8h] BYREF
  DWORD pcbData; // [rsp+68h] [rbp-98h] BYREF
  DWORD pcchValueName; // [rsp+6Ch] [rbp-94h] BYREF
  DWORD pdwType[4]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pvData[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR pszValueName[264]; // [rsp+290h] [rbp+190h] BYREF

  v2 = sub_1800C51B0(32, 10);
  *(_QWORD *)(a1 + 48) = v2;
  if ( !v2 )
    return (int)v2;
  pcbData = 520;
  v3 = &word_180662768;
  if ( !SHGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\URL\\DefaultPrefix",
          0LL,
          0LL,
          pvData,
          &pcbData) )
    sub_1803D6CE0(a1, pvData, &word_180662768, 1);
  *(_OWORD *)hMem = 0LL;
  *(_OWORD *)v17 = 0LL;
  LODWORD(hMem[1]) = lstrlenW(L"file://");
  LODWORD(v17[1]) = lstrlenW(&word_180662768);
  if ( (int)sub_180055704(v5, v4, (int)L"file://", SLODWORD(hMem[1]), 1LL, (__int64 *)hMem) >= 0
    && (int)sub_180055704(v7, v6, 0, SLODWORD(v17[1]), 1LL, (__int64 *)v17) >= 0 )
  {
    v8 = LODWORD(v17[1]) + 1;
    if ( (unsigned __int64)(v8 - 1) > 0x7FFFFFFE )
    {
      if ( LODWORD(v17[1]) == -1 )
      {
LABEL_17:
        sub_180043CB0(*(_QWORD *)(a1 + 48), 0x7FFFFFFF, hMem);
        goto LABEL_19;
      }
      v11 = v17[0];
    }
    else
    {
      v9 = v17[0];
      v10 = 2147483646 - v8;
      do
      {
        if ( !(v10 + v8) )
          break;
        if ( !*v3 )
          break;
        *v9++ = *v3++;
        --v8;
      }
      while ( v8 );
      v11 = v9 - 1;
      if ( v8 )
        v11 = v9;
    }
    *v11 = 0;
    goto LABEL_17;
  }
  LocalFree(hMem[0]);
  LocalFree(v17[0]);
LABEL_19:
  LODWORD(v2) = RegOpenKeyExA(
                  HKEY_LOCAL_MACHINE,
                  "Software\\Microsoft\\Windows\\CurrentVersion\\URL\\Prefixes",
                  0,
                  0x20019u,
                  &phkResult);
  if ( !(_DWORD)v2 )
  {
    v12 = 0;
    for ( i = 0; ; i = v12 )
    {
      pcchValueName = 260;
      pcbData = 520;
      if ( SHEnumValueW(phkResult, i, pszValueName, &pcchValueName, pdwType, pvData, &pcbData) )
        break;
      sub_1803D6CE0(a1, pvData, pszValueName, 1);
      ++v12;
    }
    LODWORD(v2) = RegCloseKey(phkResult);
  }
  return (int)v2;
}
