/*
 * XREFs of TelpReadUsersPolicySetting @ 0x18011AA24
 * Callers:
 *     TelpReadGroupPolicySetting @ 0x18011A888 (TelpReadGroupPolicySetting.c)
 *     TelpReadMdmSetting @ 0x18011A984 (TelpReadMdmSetting.c)
 * Callees:
 *     RegQueryInfoKeyW @ 0x1800299A0 (RegQueryInfoKeyW.c)
 *     RegEnumKeyExW @ 0x18002A3A0 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18002B8E0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18002C7B0 (RegCloseKey.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800320D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B71EF (memset_0.c)
 *     TelpReadRegistryDword @ 0x18011A220 (TelpReadRegistryDword.c)
 *     TelGetLocalAllowTelemetryRegPath @ 0x18011A278 (TelGetLocalAllowTelemetryRegPath.c)
 */

__int64 __fastcall TelpReadUsersPolicySetting(_BYTE *a1, int *a2, const WCHAR *a3)
{
  int v4; // r15d
  WCHAR *Heap; // r14
  char *LocalAllowTelemetryRegPath; // rax
  signed int v7; // ebx
  __int64 v8; // rcx
  WCHAR *v9; // rax
  __int64 v10; // rax
  WCHAR *v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rdx
  char *v14; // rax
  WCHAR v15; // r8
  WCHAR *v16; // rax
  LSTATUS v17; // eax
  LSTATUS v18; // eax
  DWORD v19; // r12d
  DWORD v20; // edi
  DWORD v21; // esi
  LSTATUS v22; // eax
  LSTATUS v23; // eax
  char v24; // al
  char v26; // [rsp+60h] [rbp-A0h]
  DWORD cbMaxSubKeyLen; // [rsp+64h] [rbp-9Ch] BYREF
  DWORD cSubKeys; // [rsp+68h] [rbp-98h] BYREF
  int pvData; // [rsp+6Ch] [rbp-94h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  DWORD cchName; // [rsp+78h] [rbp-88h] BYREF
  LPCWSTR lpValue; // [rsp+80h] [rbp-80h]
  int *v33; // [rsp+88h] [rbp-78h]
  WCHAR SourceString[264]; // [rsp+90h] [rbp-70h] BYREF

  lpValue = a3;
  v33 = a2;
  *a1 = 1;
  hKey = 0LL;
  v26 = 0;
  v4 = 3;
  Heap = 0LL;
  memset_0(SourceString, 0, 0x208uLL);
  LocalAllowTelemetryRegPath = (char *)TelGetLocalAllowTelemetryRegPath();
  v7 = StringCchCopyW((char *)SourceString, 260LL, LocalAllowTelemetryRegPath);
  if ( v7 >= 0 )
  {
    v8 = 260LL;
    v9 = SourceString;
    do
    {
      if ( !*v9 )
        break;
      ++v9;
      --v8;
    }
    while ( v8 );
    v7 = v8 == 0 ? 0x80070057 : 0;
    if ( v8 )
      v10 = 260 - v8;
    else
      v10 = 0LL;
    if ( v8 )
    {
      v11 = &SourceString[v10];
      v12 = 260 - v10;
      if ( 260 != v10 )
      {
        v13 = 2147483646LL;
        v14 = (char *)((char *)L"\\Users" - (char *)v11);
        do
        {
          if ( !v13 )
            break;
          v15 = *(WCHAR *)((char *)v11 + (_QWORD)v14);
          if ( !v15 )
            break;
          *v11 = v15;
          --v13;
          ++v11;
          --v12;
        }
        while ( v12 );
      }
      v16 = v11 - 1;
      if ( v12 )
        v16 = v11;
      v7 = v12 == 0 ? 0x8007007A : 0;
      *v16 = 0;
    }
    if ( v7 >= 0 )
    {
      v17 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, SourceString, 0, 0x20019u, &hKey, 0LL);
      v7 = v17;
      if ( v17 > 0 )
        v7 = (unsigned __int16)v17 | 0x80070000;
      if ( v7 >= 0 )
      {
        cSubKeys = 0;
        cbMaxSubKeyLen = 0;
        v18 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
        v7 = v18;
        if ( v18 > 0 )
          v7 = (unsigned __int16)v18 | 0x80070000;
        if ( v7 >= 0 )
        {
          v19 = cbMaxSubKeyLen + 1;
          Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (cbMaxSubKeyLen + 1));
          if ( !Heap )
          {
            v7 = -2147024882;
            goto LABEL_46;
          }
          v20 = 0;
          v21 = cSubKeys;
          if ( !cSubKeys )
            goto LABEL_40;
          do
          {
            cchName = v19;
            v22 = RegEnumKeyExW(hKey, v20, Heap, &cchName, 0LL, 0LL, 0LL, 0LL);
            v7 = v22;
            if ( v22 > 0 )
              v7 = (unsigned __int16)v22 | 0x80070000;
            if ( v7 == -2147024894 )
              goto LABEL_36;
            if ( v7 < 0 )
              goto LABEL_42;
            v23 = TelpReadRegistryDword(&pvData, hKey, Heap, lpValue);
            v7 = v23;
            if ( v23 == -2147024894 )
            {
LABEL_36:
              v24 = v26;
            }
            else
            {
              if ( v23 < 0 )
                goto LABEL_42;
              v24 = 1;
              v26 = 1;
              if ( pvData < v4 )
                v4 = pvData;
            }
            ++v20;
          }
          while ( v20 < v21 );
          if ( v24 )
            *v33 = v4;
          else
LABEL_40:
            *a1 = 0;
          v7 = 0;
        }
      }
    }
  }
LABEL_42:
  if ( v7 == -2147024894 )
  {
    v7 = 0;
    *a1 = 0;
  }
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
LABEL_46:
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)v7;
}
