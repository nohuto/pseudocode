/*
 * XREFs of GetTimeZoneInformationKey @ 0x1801CFA78
 * Callers:
 *     CheckDstDisabledSetting @ 0x1801D0614 (CheckDstDisabledSetting.c)
 * Callees:
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetTimeZoneInformationKey(HKEY *a1)
{
  HKEY v1; // rax
  unsigned int v2; // ebx
  int v4; // r14d
  int v5; // r15d
  HMODULE Library; // rax
  HMODULE v7; // rdi
  FARPROC ProcAddress; // rax
  const WCHAR *v9; // rdx
  _BYTE v11[8]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE SubKey[120]; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v13[528]; // [rsp+B8h] [rbp-50h] BYREF

  v1 = phkResult;
  v2 = 0;
  if ( phkResult )
    goto LABEL_11;
  wcscpy((wchar_t *)&SubKey[8], L"SYSTEM\\CurrentControlSet\\Control\\TimeZoneInformation");
  v4 = 0;
  v5 = 0;
  Library = LoadLibraryExW(L"kernelbase.dll", 0LL, 0x800u);
  v7 = Library;
  if ( !Library )
    goto LABEL_8;
  ProcAddress = GetProcAddress(Library, "GetPersistedRegistryLocationW");
  if ( ProcAddress )
  {
    v4 = ((__int64 (__fastcall *)(const wchar_t *, _BYTE *, _BYTE *, __int64, _BYTE *))ProcAddress)(
           L"TimeZoneInformationSettings",
           &SubKey[8],
           v13,
           520LL,
           v11);
    v5 = 1;
  }
  FreeLibrary(v7);
  if ( !v4 )
  {
LABEL_8:
    v9 = (const WCHAR *)v13;
    if ( !v5 )
      v9 = (const WCHAR *)&SubKey[8];
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, v9, 0, 0x20019u, &phkResult) )
    {
      v1 = phkResult;
LABEL_11:
      *a1 = v1;
      return v2;
    }
  }
  return (unsigned int)-2147220989;
}
