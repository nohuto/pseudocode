/*
 * XREFs of TelpReadUsersPolicySetting @ 0x1800FEFAC
 * Callers:
 *     TelpReadGroupPolicySetting @ 0x1800FDF50 (TelpReadGroupPolicySetting.c)
 *     TelpReadMdmSetting @ 0x1800FE644 (TelpReadMdmSetting.c)
 * Callees:
 *     TelGetLocalAllowTelemetryRegPath @ 0x1800FF358 (TelGetLocalAllowTelemetryRegPath.c)
 *     TelpReadRegistryDword @ 0x1800FF80C (TelpReadRegistryDword.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     memset_0 @ 0x180149BC8 (memset_0.c)
 */

__int64 __fastcall TelpReadUsersPolicySetting(_BYTE *a1, int *a2, const WCHAR *a3)
{
  DWORD v3; // edi
  int v6; // r14d
  WCHAR *v7; // rsi
  char v8; // r12
  __int64 LocalAllowTelemetryRegPath; // rax
  WCHAR *v10; // rdx
  __int64 v11; // r9
  __int64 v12; // r8
  WCHAR v13; // ax
  WCHAR *v14; // rax
  signed int v15; // ebx
  __int64 v16; // rdx
  WCHAR *v17; // rax
  __int64 v18; // rax
  WCHAR *v19; // rdx
  __int64 v20; // rcx
  WCHAR *v21; // rax
  LSTATUS v22; // eax
  __int64 v24; // r8
  char *v25; // rax
  WCHAR v26; // r9
  LSTATUS v27; // eax
  SIZE_T v28; // rbx
  HANDLE ProcessHeap; // rax
  LSTATUS v30; // eax
  int v31; // eax
  HANDLE v32; // rax
  DWORD cbMaxSubKeyLen; // [rsp+60h] [rbp-A0h] BYREF
  DWORD cSubKeys; // [rsp+64h] [rbp-9Ch] BYREF
  int pvData; // [rsp+68h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  DWORD cchName; // [rsp+78h] [rbp-88h] BYREF
  LPCWSTR lpValue; // [rsp+80h] [rbp-80h]
  WCHAR SubKey[264]; // [rsp+90h] [rbp-70h] BYREF

  v3 = 0;
  lpValue = a3;
  *a1 = 1;
  hKey = 0LL;
  v6 = 3;
  v7 = 0LL;
  v8 = 0;
  memset_0(SubKey, 0, 0x208uLL);
  LocalAllowTelemetryRegPath = TelGetLocalAllowTelemetryRegPath();
  v10 = SubKey;
  v11 = LocalAllowTelemetryRegPath - (_QWORD)SubKey;
  v12 = 260LL;
  do
  {
    if ( v12 == -2147483386 )
      break;
    v13 = *(WCHAR *)((char *)v10 + v11);
    if ( !v13 )
      break;
    *v10++ = v13;
    --v12;
  }
  while ( v12 );
  v14 = v10 - 1;
  if ( v12 )
    v14 = v10;
  *v14 = 0;
  v15 = v12 == 0 ? 0x8007007A : 0;
  if ( v12 )
  {
    v16 = 260LL;
    v17 = SubKey;
    do
    {
      if ( !*v17 )
        break;
      ++v17;
      --v16;
    }
    while ( v16 );
    v15 = v16 == 0 ? 0x80070057 : 0;
    if ( v16 )
      v18 = 260 - v16;
    else
      v18 = 0LL;
    if ( v16 )
    {
      v19 = &SubKey[v18];
      v20 = 260 - v18;
      if ( 260 != v18 )
      {
        v24 = 2147483646LL;
        v25 = (char *)((char *)L"\\Users" - (char *)v19);
        do
        {
          if ( !v24 )
            break;
          v26 = *(WCHAR *)((char *)v19 + (_QWORD)v25);
          if ( !v26 )
            break;
          *v19 = v26;
          --v24;
          ++v19;
          --v20;
        }
        while ( v20 );
      }
      v21 = v19 - 1;
      if ( v20 )
        v21 = v19;
      v15 = v20 == 0 ? 0x8007007A : 0;
      *v21 = 0;
    }
    if ( v15 >= 0 )
    {
      v22 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &hKey);
      v15 = v22;
      if ( v22 > 0 )
        v15 = (unsigned __int16)v22 | 0x80070000;
      if ( v15 >= 0 )
      {
        cSubKeys = 0;
        cbMaxSubKeyLen = 0;
        v27 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
        v15 = v27;
        if ( v27 > 0 )
          v15 = (unsigned __int16)v27 | 0x80070000;
        if ( v15 >= 0 )
        {
          v28 = 2LL * (cbMaxSubKeyLen + 1);
          ProcessHeap = GetProcessHeap();
          v7 = (WCHAR *)HeapAlloc(ProcessHeap, 0, v28);
          if ( !v7 )
          {
            v15 = -2147024882;
            goto LABEL_26;
          }
          while ( v3 < cSubKeys )
          {
            cchName = cbMaxSubKeyLen + 1;
            v30 = RegEnumKeyExW(hKey, v3, v7, &cchName, 0LL, 0LL, 0LL, 0LL);
            v15 = v30;
            if ( v30 > 0 )
              v15 = (unsigned __int16)v30 | 0x80070000;
            if ( v15 != -2147024894 )
            {
              if ( v15 < 0 )
                goto LABEL_22;
              v31 = TelpReadRegistryDword(&pvData, hKey, v7, lpValue);
              v15 = v31;
              if ( v31 != -2147024894 )
              {
                if ( v31 < 0 )
                  goto LABEL_22;
                v8 = 1;
                if ( pvData < v6 )
                  v6 = pvData;
              }
            }
            ++v3;
          }
          if ( v8 )
            *a2 = v6;
          else
            *a1 = 0;
          v15 = 0;
        }
      }
    }
  }
LABEL_22:
  if ( v15 == -2147024894 )
  {
    v15 = 0;
    *a1 = 0;
  }
  if ( v7 )
  {
    v32 = GetProcessHeap();
    HeapFree(v32, 0, v7);
  }
LABEL_26:
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)v15;
}
