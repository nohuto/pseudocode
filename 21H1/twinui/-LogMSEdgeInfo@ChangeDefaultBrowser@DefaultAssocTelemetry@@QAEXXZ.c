/*
 * XREFs of ?LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QAEXXZ @ 0x103BDD25
 * Callers:
 *     _SetDefaultAssociation@16 @ 0x103BEAFB (_SetDefaultAssociation@16.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x10132887 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 *     __chkstk @ 0x10153D80 (__chkstk.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@333@Z @ 0x101DE996 (--$Write@U-$_tlgWrapSz@G@@U1@U1@U1@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2I.c)
 *     ?get@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QAEPAVDefaultAssocLogging@@P6AXXZ@Z @ 0x103BE7E3 (-get@-$static_lazy@VDefaultAssocLogging@@@details@wil@@QAEPAVDefaultAssocLogging@@P6AXXZ@Z.c)
 */

void __thiscall DefaultAssocTelemetry::ChangeDefaultBrowser::LogMSEdgeInfo(
        DefaultAssocTelemetry::ChangeDefaultBrowser *this)
{
  HKEY *v2; // eax
  _QWORD *v3; // ecx
  int v4; // ecx
  const WCHAR *v5; // [esp+14h] [ebp-129Ch] BYREF
  const WCHAR *v6; // [esp+18h] [ebp-1298h] BYREF
  DWORD pdwType; // [esp+1Ch] [ebp-1294h] BYREF
  HKEY hkey; // [esp+20h] [ebp-1290h] BYREF
  DWORD pcbData; // [esp+24h] [ebp-128Ch] BYREF
  _WORD pvData[2088]; // [esp+28h] [ebp-1288h] BYREF
  _WORD v11[120]; // [esp+1078h] [ebp-238h] BYREF
  _WORD v12[120]; // [esp+1168h] [ebp-148h] BYREF
  _WORD v13[36]; // [esp+1258h] [ebp-58h] BYREF
  int v14; // [esp+12ACh] [ebp-4h]

  hkey = 0;
  v14 = -1;
  pvData[0] = 0;
  v11[0] = 0;
  v12[0] = 0;
  v13[0] = 0;
  v2 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hkey);
  if ( !RegOpenKeyExW(
          HKEY_CLASSES_ROOT,
          L"Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Storage\\microsoft.microsoftedge_8"
           "wekyb3d8bbwe\\MicrosoftEdge\\ServiceUI",
          0,
          0x20019u,
          v2) )
  {
    pdwType = 0;
    pcbData = 4170;
    RegGetValueW(hkey, 0, L"NewTabPageFlightId", 0x20000002u, &pdwType, pvData, &pcbData);
    pcbData = 234;
    RegGetValueW(hkey, 0, L"NewTabPageFlightMUID", 0x20000002u, &pdwType, v11, &pcbData);
    pcbData = 234;
    RegGetValueW(hkey, 0, L"NewTabPageFlightWebIG", 0x20000002u, &pdwType, v12, &pcbData);
    pcbData = 66;
    RegGetValueW(hkey, 0, L"NewTabPageFlightUrlKind", 0x20000002u, &pdwType, v13, &pcbData);
  }
  v3 = *(_QWORD **)(wil::details::static_lazy<DefaultAssocLogging>::get(_lambda_ed035603886674dee4c20ca01d0488b4_::_lambda_invoker_cdecl_)
                  + 4);
  if ( *(_DWORD *)v3 > 5u && _tlgKeywordOn(v3, 0x800000000000LL) )
  {
    pdwType = (DWORD)v13;
    pcbData = (DWORD)v12;
    v6 = v11;
    v5 = pvData;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
      v4,
      (unsigned __int8 *)&byte_1007239B,
      (const GUID *)(*((_DWORD *)this + 6) + 8),
      v4,
      &v5,
      &v6,
      (const WCHAR **)&pcbData,
      (const WCHAR **)&pdwType);
  }
  v14 = 1;
  if ( hkey )
  {
    v5 = (const WCHAR *)hkey;
    v6 = (const WCHAR *)RegCloseKey;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v6, &v5);
  }
}
