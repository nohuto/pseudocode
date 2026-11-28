/*
 * XREFs of ?GetRegKeyValue@SettingsCopier@@CAJPEAUHKEY__@@PEBGKPEAGKPEAKAEAV?$CHeapPtr@EVCCRTAllocator@ATL@@@ATL@@3@Z @ 0x1801DD11C
 * Callers:
 *     ?CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z @ 0x1801DD830 (-CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SettingsCopier::GetRegKeyValue(
        HKEY hKey,
        LPCWSTR lpSubKey,
        DWORD a3,
        WCHAR *a4,
        DWORD cbData,
        DWORD *cchValueName,
        void **a7,
        _DWORD *a8)
{
  DWORD *v8; // r12
  _DWORD *v9; // r13
  void **v11; // rdi
  void *v14; // rcx
  HANDLE EventW; // rsi
  signed int LastError; // ecx
  __int64 result; // rax
  LSTATUS v18; // ebx
  BYTE *lpData; // rax
  LSTATUS v20; // r14d
  DWORD v21; // ebx
  DWORD v22; // [rsp+40h] [rbp-10h] BYREF
  DWORD v23; // [rsp+44h] [rbp-Ch] BYREF
  HKEY hKeya; // [rsp+48h] [rbp-8h] BYREF
  DWORD Type; // [rsp+A8h] [rbp+58h] BYREF

  v8 = cchValueName;
  v9 = a8;
  v11 = a7;
  *a4 = 0;
  *v8 = 0;
  *v9 = 0;
  v14 = *v11;
  hKeya = 0LL;
  Type = 0;
  cbData = 0;
  v22 = 0;
  v23 = 0;
  free(v14);
  *v11 = 0LL;
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  if ( !EventW )
  {
    LastError = GetLastError();
    result = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      return (unsigned int)LastError;
    return result;
  }
  v18 = RegOpenKeyExW(hKey, lpSubKey, 8u, 0x20019u, &hKeya);
  if ( v18 )
  {
    CloseHandle(EventW);
    goto LABEL_7;
  }
  v18 = RegNotifyChangeKeyValue(hKeya, 0, 5u, EventW, 1);
  if ( v18 )
    goto LABEL_11;
  LODWORD(cchValueName) = 260;
  v18 = RegEnumValueW(hKeya, a3, a4, (LPDWORD)&cchValueName, 0LL, &Type, 0LL, &cbData);
  if ( v18 == 259 )
  {
    CloseHandle(EventW);
    RegCloseKey(hKeya);
    return 1LL;
  }
  if ( v18 && v18 != 234 )
  {
LABEL_11:
    CloseHandle(EventW);
    RegCloseKey(hKeya);
    goto LABEL_7;
  }
  if ( cbData )
  {
    if ( !(0xFFFFFFFFFFFFFFFFuLL / cbData) || (lpData = (BYTE *)malloc(cbData), (*v11 = lpData) == 0LL) )
    {
      CloseHandle(EventW);
      RegCloseKey(hKeya);
      return 2147942414LL;
    }
    LODWORD(cchValueName) = 260;
    v18 = RegEnumValueW(hKeya, a3, a4, (LPDWORD)&cchValueName, 0LL, &Type, lpData, &cbData);
    if ( v18 )
    {
      CloseHandle(EventW);
      RegCloseKey(hKeya);
      free(*v11);
      *v11 = 0LL;
LABEL_7:
      result = (unsigned __int16)v18 | 0x80070000;
      if ( v18 <= 0 )
        return (unsigned int)v18;
      return result;
    }
  }
  v20 = RegQueryValueExW(hKeya, L"SymbolicLinkValue", 0LL, &v22, 0LL, &v23);
  RegCloseKey(hKeya);
  v21 = WaitForSingleObject(EventW, 0);
  CloseHandle(EventW);
  if ( !v21 )
  {
    free(*v11);
    *v11 = 0LL;
    result = 2147943706LL;
    *a4 = 0;
    return result;
  }
  if ( !v20 )
  {
    if ( v22 == 6 )
    {
      free(*v11);
      *v11 = 0LL;
      result = 2147943864LL;
      *a4 = 0;
      return result;
    }
    goto LABEL_31;
  }
  if ( v20 == 2 )
  {
LABEL_31:
    *v8 = Type;
    *v9 = cbData;
    return 0LL;
  }
  free(*v11);
  result = (unsigned __int16)v20 | 0x80070000;
  *v11 = 0LL;
  *a4 = 0;
  if ( v20 <= 0 )
    return (unsigned int)v20;
  return result;
}
