/*
 * XREFs of ?_ApplySystemCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123@@Z @ 0x1800614E0
 * Callers:
 *     ?_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123@@Z @ 0x180061180 (-_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295F0 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::_ApplySystemCursorScheme(
        SystemSettings::DataModel::CMouseCursorHelper *this,
        const struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *a2)
{
  unsigned int v2; // edi
  LSTATUS Value; // ebx
  HKEY v5; // rsi
  DWORD LastError; // ebx
  const WCHAR *v7; // rdx
  BYTE *v8; // rax
  BYTE *v9; // r14
  const BYTE *v10; // rcx
  __int64 v11; // rax
  char v12; // r12
  const BYTE *v13; // r15
  unsigned __int64 v14; // r13
  char *v15; // rsi
  const BYTE *v16; // rax
  HKEY hKey; // [rsp+50h] [rbp-18h] BYREF
  SystemSettings::DataModel::CMouseCursorHelper *cbData; // [rsp+B0h] [rbp+48h] BYREF
  const struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *v20; // [rsp+B8h] [rbp+50h]
  int Data; // [rsp+C0h] [rbp+58h] BYREF
  HKEY phkResult; // [rsp+C8h] [rbp+60h] BYREF

  v20 = a2;
  cbData = this;
  v2 = 0;
  hKey = 0LL;
  Value = RegCreateKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Cursors", 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
  if ( Value )
  {
LABEL_31:
    v2 = (unsigned __int16)Value | 0x80070000;
    if ( Value <= 0 )
      return (unsigned int)Value;
    return v2;
  }
  phkResult = 0LL;
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Cursors\\Schemes",
         0,
         0x20019u,
         &phkResult) )
  {
    v5 = phkResult;
    Data = 1;
    if ( phkResult )
    {
      LastError = GetLastError();
      RegCloseKey(v5);
      SetLastError(LastError);
    }
    phkResult = 0LL;
    Value = RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Cursors\\Schemes", 0, 0x20019u, &phkResult);
    if ( Value )
      goto LABEL_28;
  }
  else
  {
    Data = 2;
  }
  v7 = (const WCHAR *)*((_QWORD *)a2 + 2);
  LODWORD(cbData) = 0;
  Value = RegQueryValueExW(phkResult, v7, 0LL, 0LL, 0LL, (LPDWORD)&cbData);
  if ( !Value )
  {
    LODWORD(cbData) = (_DWORD)cbData + 2;
    v8 = (BYTE *)operator new[]((unsigned int)cbData, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    if ( v8 )
    {
      *(_WORD *)v8 = 0;
      Value = RegGetValueW(phkResult, 0LL, *((LPCWSTR *)a2 + 2), 0x30000004u, 0LL, v8, (LPDWORD)&cbData);
      if ( !Value )
      {
        v10 = (const BYTE *)*((_QWORD *)a2 + 2);
        v11 = -1LL;
        do
          ++v11;
        while ( *(_WORD *)&v10[2 * v11] );
        Value = RegSetValueExW(hKey, 0LL, 0, 1u, v10, 2 * v11 + 2);
        if ( !Value )
        {
          v12 = 0;
          v13 = v9;
          v14 = 0LL;
          do
          {
            v15 = (char *)v13;
            if ( v13 )
            {
              while ( !v12 )
              {
                if ( *(_WORD *)v15 == 44 )
                {
                  *(_WORD *)v15 = 0;
                  break;
                }
                if ( !*(_WORD *)v15 )
                {
                  v12 = 1;
                  break;
                }
                v15 += 2;
                if ( !v15 )
                  break;
              }
            }
            RegSetValueExW(hKey, (LPCWSTR)off_1802712A0[v14++], 0, 2u, v13, 2 * ((v15 - (char *)v13) >> 1) + 2);
            v16 = (const BYTE *)(v15 + 2);
            if ( v12 )
              v16 = v13;
            v13 = v16;
          }
          while ( v14 < 15 );
          RegSetValueExW(hKey, L"Scheme Source", 0, 4u, (const BYTE *)&Data, 4u);
          SystemParametersInfoW(0x57u, 0, 0LL, 2u);
          qword_18033D168 = (__int64)v20;
        }
      }
      operator delete(v9);
    }
    else
    {
      Value = 8;
    }
  }
LABEL_28:
  RegCloseKey(hKey);
  if ( phkResult )
    RegCloseKey(phkResult);
  if ( Value )
    goto LABEL_31;
  return v2;
}
