/*
 * XREFs of sub_1802537B0 @ 0x1802537B0
 * Callers:
 *     sub_180096014 @ 0x180096014 (sub_180096014.c)
 * Callees:
 *     sub_180088C28 @ 0x180088C28 (sub_180088C28.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
LSTATUS __fastcall sub_1802537B0(_QWORD *a1, unsigned __int64 a2)
{
  LSTATUS result; // eax
  int v5; // r9d
  int v6; // edx
  __int64 v7; // r10
  __int64 v8; // r8
  unsigned int v9; // ecx
  int v10; // eax
  __int64 v11; // rax
  HKEY hKey; // [rsp+50h] [rbp-28h] BYREF
  DWORD cbData; // [rsp+58h] [rbp-20h] BYREF
  DWORD Type; // [rsp+5Ch] [rbp-1Ch] BYREF

  Type = 3;
  cbData = 100;
  hKey = 0LL;
  sub_180088C28(&hKey, 0LL);
  result = RegCreateKeyExW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
             0,
             0LL,
             0,
             0x2001Fu,
             0LL,
             &hKey,
             0LL);
  if ( !result )
  {
    RegQueryValueExW(hKey, L"SlowContextMenuEntries", 0LL, &Type, &byte_1807068F0, &cbData);
    v5 = 0;
    v6 = 0;
    v7 = 0LL;
    v8 = 0LL;
    while ( 1 )
    {
      v9 = *(_DWORD *)(&byte_1807068F0 + v7 + 16);
      if ( *(_DWORD *)(&byte_1807068F0 + v8 + 16) < v9 )
        v7 = v8;
      v10 = v6;
      if ( *(_DWORD *)(&byte_1807068F0 + v8 + 16) >= v9 )
        v10 = v5;
      v5 = v10;
      v11 = *(_QWORD *)(&byte_1807068F0 + 20 * v6) - *a1;
      if ( !v11 )
        v11 = *(_QWORD *)(&byte_1807068F0 + 20 * v6 + 8) - a1[1];
      if ( !v11 )
        break;
      ++v6;
      v8 += 20LL;
      if ( v6 >= 5 )
        goto LABEL_13;
    }
    v5 = v6;
LABEL_13:
    if ( a2 > *((unsigned int *)&byte_1807068F0 + 5 * v5 + 4) )
    {
      *((_DWORD *)&byte_1807068F0 + 5 * v5 + 4) = a2;
      *(_OWORD *)(&byte_1807068F0 + 20 * v5) = *(_OWORD *)a1;
    }
    result = RegSetValueExW(hKey, L"SlowContextMenuEntries", 0, 3u, &byte_1807068F0, 0x64u);
  }
  if ( hKey )
    return RegCloseKey(hKey);
  return result;
}
