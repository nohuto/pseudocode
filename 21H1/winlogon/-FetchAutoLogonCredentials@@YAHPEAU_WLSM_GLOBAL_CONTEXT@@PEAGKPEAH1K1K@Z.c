/*
 * XREFs of ?FetchAutoLogonCredentials@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAGKPEAH1K1K@Z @ 0x140083A94
 * Callers:
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z @ 0x140015F3C (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 * Callees:
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14000A780 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 */

__int64 __fastcall FetchAutoLogonCredentials(
        CSession **a1,
        unsigned __int16 *a2,
        __int64 a3,
        int *a4,
        unsigned __int16 *pvData,
        unsigned int a6,
        unsigned __int16 *a7)
{
  unsigned int v10; // ebx
  int v11; // eax
  LSTATUS ValueW; // r14d
  wchar_t *v13; // rax
  LSTATUS v14; // r14d
  DWORD cbData; // [rsp+40h] [rbp-C0h] BYREF
  BYTE Data[4]; // [rsp+44h] [rbp-BCh] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  DWORD Type; // [rsp+50h] [rbp-B0h] BYREF
  DWORD cchReferencedDomainName; // [rsp+54h] [rbp-ACh] BYREF
  DWORD cchName; // [rsp+58h] [rbp-A8h] BYREF
  PSID Sid; // [rsp+60h] [rbp-A0h] BYREF
  _SID_NAME_USE peUse; // [rsp+68h] [rbp-98h] BYREF
  WCHAR StringSid[256]; // [rsp+70h] [rbp-90h] BYREF

  Sid = 0LL;
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon", 0, 1u, &hKey) )
  {
    hKey = 0LL;
    v10 = 0;
    goto LABEL_28;
  }
  cbData = 4;
  if ( RegQueryValueExW(hKey, L"ForceAutoLogon", 0LL, &Type, Data, &cbData) )
    goto LABEL_25;
  if ( Type != 1 )
  {
    v11 = *(_DWORD *)Data;
LABEL_9:
    if ( v11 )
      goto LABEL_10;
LABEL_25:
    v10 = 0;
    goto LABEL_26;
  }
  if ( *(_WORD *)Data == 48 )
  {
    v11 = 0;
    *(_DWORD *)Data = 0;
    goto LABEL_9;
  }
  *(_DWORD *)Data = 1;
LABEL_10:
  cbData = 520;
  ValueW = RegGetValueW(hKey, 0LL, L"DefaultUserName", 2u, 0LL, a2, &cbData);
  *(_DWORD *)Data = 0;
  cbData = 4;
  RegQueryValueExW(hKey, L"ForceDefaultUserName", 0LL, &Type, Data, &cbData);
  if ( (!CSession::IsBoundToConsole(a1[2]) && !*((_DWORD *)a1[2] + 59) || *(_DWORD *)Data) && !ValueW )
  {
    cbData = 520;
    if ( RegGetValueW(hKey, 0LL, L"DefaultDomainName", 2u, 0LL, pvData, &cbData) )
    {
      wcscpy_s(pvData, 0x104uLL, a2);
      v13 = wcsstr(pvData, L"\\");
      if ( v13 )
      {
        *a4 = 1;
        *v13 = 0;
        wcscpy_s(a2, 0x104uLL, v13 + 1);
      }
      else
      {
        *pvData = 0;
        *a4 = 0;
      }
    }
    else
    {
      *a4 = 1;
    }
    cbData = 520;
    v14 = RegGetValueW(hKey, 0LL, L"DefaultPassword", 2u, 0LL, a7, &cbData);
    goto LABEL_24;
  }
  cbData = 512;
  v14 = RegGetValueW(hKey, 0LL, L"DefaultUserSid", 2u, 0LL, StringSid, &cbData);
  if ( v14 )
    goto LABEL_25;
  v10 = ConvertStringSidToSidW(StringSid, &Sid);
  if ( v10 )
  {
    cchName = 260;
    cchReferencedDomainName = 260;
    v10 = LookupAccountSidLocalW(Sid, (LPWSTR)a2, &cchName, (LPWSTR)pvData, &cchReferencedDomainName, &peUse);
    if ( v10 )
    {
      *a4 = 1;
LABEL_24:
      v10 = v14 == 0;
    }
  }
LABEL_26:
  if ( hKey )
    RegCloseKey(hKey);
LABEL_28:
  if ( Sid )
    LocalFree(Sid);
  return v10;
}
