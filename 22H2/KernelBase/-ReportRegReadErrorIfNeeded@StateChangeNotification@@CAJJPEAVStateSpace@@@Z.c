/*
 * XREFs of ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x18007A730
 * Callers:
 *     ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z @ 0x18007A68C (-Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z.c)
 *     ?CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z @ 0x18008828C (-CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z.c)
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x1801036B0 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18000D440 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     RegCloseKey @ 0x18002C7B0 (RegCloseKey.c)
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x18003E3A4 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x18007A818 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x1801026A0 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 */

__int64 __fastcall StateChangeNotification::ReportRegReadErrorIfNeeded(int a1, struct StateSpace *a2)
{
  int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // r8d
  int v9; // r9d
  __int64 v10[3]; // [rsp+40h] [rbp-18h] BYREF
  int v11; // [rsp+60h] [rbp+8h] BYREF
  int v12; // [rsp+70h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+20h] BYREF

  if ( a1 < 0 )
  {
    hKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v5 = StateSpace::OpenSystemAppDataRoamingSubkey(a2, 1u, &hKey);
    v7 = wil::details::static_lazy<StateManagerTelemetry>::get(
           v6,
           _lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)[1];
    if ( *(_DWORD *)v7 > 2u
      && (*(_QWORD *)(v7 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v7 + 24) & 0x400000000000LL) == *(_QWORD *)(v7 + 24) )
    {
      v11 = v5;
      v12 = a1;
      v10[0] = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v7,
        (unsigned int)&unk_18027DAC8,
        v8,
        v9,
        (__int64)v10,
        (__int64)&v12,
        (__int64)&v11);
    }
    if ( hKey )
      RegCloseKey(hKey);
  }
  return (unsigned int)a1;
}
