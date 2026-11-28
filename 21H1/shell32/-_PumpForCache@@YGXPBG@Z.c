/*
 * XREFs of ?_PumpForCache@@YGXPBG@Z @ 0x69ABF006
 * Callers:
 *     ?_QueryClassInterfaceAndOrLogData@@YGHPBG0K0W4QCI_BEHAVIOR@@@Z @ 0x6991CB8D (-_QueryClassInterfaceAndOrLogData@@YGHPBG0K0W4QCI_BEHAVIOR@@@Z.c)
 * Callees:
 *     _SHCLSIDFromString@8 @ 0x698D8950 (_SHCLSIDFromString@8.c)
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     ?Instance@Shell32LoggingTelemetry@@KGPAV1@XZ @ 0x6991CB7E (-Instance@Shell32LoggingTelemetry@@KGPAV1@XZ.c)
 *     ?get@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QAEPAVShell32LoggingTelemetry@@P6AXXZ@Z @ 0x6991CD37 (-get@-$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QAEPAVShell32LoggingTelemetry@@P6AXXZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x6991CDAE (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?ShellExtensionList_@Shell32LoggingTelemetry@@QAEXPBG0K0H@Z @ 0x6991CDCF (-ShellExtensionList_@Shell32LoggingTelemetry@@QAEXPBG0K0H@Z.c)
 *     ?_GetServerInfo@@YGJPBGABU_GUID@@PAGIPAH@Z @ 0x69935400 (-_GetServerInfo@@YGJPBGABU_GUID@@PAGIPAH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall _PumpForCache(const WCHAR *this)
{
  bool *v1; // edi
  WCHAR *v2; // esi
  const struct _GUID *v3; // ecx
  unsigned int v4; // esi
  const struct _GUID *v5; // ecx
  wil::TraceLoggingProvider *v6; // eax
  Shell32LoggingTelemetry *v7; // ecx
  DWORD i; // [esp-1Ch] [ebp-3D4h]
  unsigned __int8 v9; // [esp-Ch] [ebp-3C4h]
  unsigned __int64 v10; // [esp-8h] [ebp-3C0h]
  const unsigned __int16 *v11; // [esp+0h] [ebp-3B8h]
  int *v12; // [esp+4h] [ebp-3B4h]
  HKEY phkResult; // [esp+10h] [ebp-3A8h] BYREF
  DWORD cchValueName; // [esp+14h] [ebp-3A4h] BYREF
  CLSID v15; // [esp+18h] [ebp-3A0h] BYREF
  BYTE Data[20]; // [esp+28h] [ebp-390h] BYREF
  CLSID pclsid; // [esp+3Ch] [ebp-37Ch] BYREF
  DWORD cbData; // [esp+4Ch] [ebp-36Ch] BYREF
  unsigned __int16 v19[260]; // [esp+50h] [ebp-368h] BYREF
  WCHAR psz[40]; // [esp+258h] [ebp-160h] BYREF
  WCHAR v21[40]; // [esp+2A8h] [ebp-110h] BYREF
  WCHAR ValueName[39]; // [esp+2F8h] [ebp-C0h] BYREF
  unsigned __int16 v23[39]; // [esp+346h] [ebp-72h] BYREF
  wchar_t String[16]; // [esp+394h] [ebp-24h] BYREF

  phkResult = 0;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, this, 0, 1u, &phkResult) )
  {
    v1 = 0;
    for ( i = 0; ; i = (DWORD)v1 )
    {
      cchValueName = 92;
      cbData = 16;
      if ( RegEnumValueW(phkResult, i, ValueName, &cchValueName, 0, 0, Data, &cbData) )
        break;
      if ( StringCchCopyNW(ValueName, 0x26u, v11, (unsigned int)v12) >= 0 )
      {
        v2 = &ValueName[cchValueName + 1];
        if ( SHCLSIDFromString(psz, &pclsid) >= 0
          && v23 < v2
          && StringCchCopyNW(v23, 0x26u, v11, (unsigned int)v12) >= 0
          && SHCLSIDFromString(v21, &v15) >= 0
          && String < v2 )
        {
          v4 = _wcstol(String, 0, 16);
          if ( v4 )
          {
            if ( _GetServerInfo((int)&pclsid, (DWORD)L"\\InProcServer32", 0, v1, v19, v3, 0, (unsigned int)v11, v12) < 0
              && _GetServerInfo((int)&pclsid, (DWORD)L"\\LocalServer32", 0, v1, v19, v5, 0, (unsigned int)v11, v12) < 0 )
            {
              v19[0] = 0;
            }
            v6 = (wil::TraceLoggingProvider *)wil::details::static_lazy<Shell32LoggingTelemetry>::get(_lambda_90052516792dff814ee9b6d6900b895e_::_lambda_invoker_cdecl_);
            if ( wil::TraceLoggingProvider::IsEnabled_(v6, v9, v10) )
            {
              Shell32LoggingTelemetry::Instance();
              Shell32LoggingTelemetry::ShellExtensionList_(v7, psz, v21, v4, v19, 1);
            }
          }
        }
      }
      ++v1;
    }
    RegCloseKey(phkResult);
  }
}
