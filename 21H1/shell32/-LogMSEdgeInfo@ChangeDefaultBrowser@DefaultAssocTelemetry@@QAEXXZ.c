/*
 * XREFs of ?LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QAEXXZ @ 0x69CC4C64
 * Callers:
 *     _SetDefaultAssociation@16 @ 0x69CC5313 (_SetDefaultAssociation@16.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     ?Instance@DefaultAssocLogging@@KGPAV1@XZ @ 0x6996C2EB (-Instance@DefaultAssocLogging@@KGPAV1@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x69982358 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x69CBC4AA (__tlgWriteTransfer_EventWriteTransfer@24.c)
 */

void __thiscall DefaultAssocTelemetry::ChangeDefaultBrowser::LogMSEdgeInfo(
        DefaultAssocTelemetry::ChangeDefaultBrowser *this)
{
  HKEY *v2; // eax
  _QWORD *v3; // edi
  const GUID *v4; // esi
  HKEY hkey; // [esp+14h] [ebp-12F4h] BYREF
  DWORD pcbData; // [esp+18h] [ebp-12F0h] BYREF
  DWORD pdwType; // [esp+1Ch] [ebp-12ECh] BYREF
  _BYTE v8[32]; // [esp+20h] [ebp-12E8h] BYREF
  const WCHAR *v9; // [esp+40h] [ebp-12C8h] BYREF
  const WCHAR *v10; // [esp+50h] [ebp-12B8h] BYREF
  const WCHAR *v11; // [esp+60h] [ebp-12A8h] BYREF
  const WCHAR *v12; // [esp+70h] [ebp-1298h] BYREF
  WCHAR pvData[2088]; // [esp+80h] [ebp-1288h] BYREF
  WCHAR v14[120]; // [esp+10D0h] [ebp-238h] BYREF
  WCHAR v15[120]; // [esp+11C0h] [ebp-148h] BYREF
  WCHAR v16[36]; // [esp+12B0h] [ebp-58h] BYREF
  int v17; // [esp+1304h] [ebp-4h]

  hkey = 0;
  v17 = -1;
  pvData[0] = 0;
  v14[0] = 0;
  v15[0] = 0;
  v16[0] = 0;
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
    RegGetValueW(hkey, 0, L"NewTabPageFlightMUID", 0x20000002u, &pdwType, v14, &pcbData);
    pcbData = 234;
    RegGetValueW(hkey, 0, L"NewTabPageFlightWebIG", 0x20000002u, &pdwType, v15, &pcbData);
    pcbData = 66;
    RegGetValueW(hkey, 0, L"NewTabPageFlightUrlKind", 0x20000002u, &pdwType, v16, &pcbData);
  }
  v3 = (_QWORD *)*((_DWORD *)DefaultAssocLogging::Instance() + 1);
  if ( *(_DWORD *)v3 > 5u && _tlgKeywordOn(v3, 0x800000000000LL) )
  {
    v4 = (const GUID *)(*((_DWORD *)this + 6) + 8);
    _tlgCreate1Sz<unsigned short>(&v12, v16);
    _tlgCreate1Sz<unsigned short>(&v11, v15);
    _tlgCreate1Sz<unsigned short>(&v10, v14);
    _tlgCreate1Sz<unsigned short>(&v9, pvData);
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v3,
      (unsigned __int8 *)&byte_69873617,
      v4,
      0,
      6u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  }
  v17 = 1;
  if ( hkey )
  {
    pdwType = (DWORD)hkey;
    pcbData = (DWORD)RegCloseKey;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&pcbData, &pdwType);
  }
}
