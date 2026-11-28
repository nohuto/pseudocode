/*
 * XREFs of ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18010F53C
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x18005ACF0 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z.c)
 *     ?GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x1800DA640 (-GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x1800FE0A0 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     _lambda_3da54dccd64bd7322cb56dd931b4a338_::operator() @ 0x18010F408 (_lambda_3da54dccd64bd7322cb56dd931b4a338_--operator().c)
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x1801196C8 (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 *     _lambda_dbcfb5137c992947113786c6e8d35d79_::operator() @ 0x18024514C (_lambda_dbcfb5137c992947113786c6e8d35d79_--operator().c)
 *     ?NotifySettingUpdate@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x180245A10 (-NotifySettingUpdate@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?UpdateTenantFromMdm@DevHealthMonTenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x180245CA8 (-UpdateTenantFromMdm@DevHealthMonTenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::Tenant::IsEnabled(Microsoft::Diagnostics::Tenant *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  unsigned __int8 v4; // di
  int v5; // eax

  v2 = (Microsoft::Diagnostics::Tenant *)((char *)this + 8);
  v3 = _Mtx_lock((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
  if ( v3 )
  {
    std::_Throw_C_error(v3);
    goto LABEL_5;
  }
  v4 = *((_BYTE *)this + 88);
  v5 = _Mtx_unlock(v2);
  if ( v5 )
  {
LABEL_5:
    std::_Throw_C_error(v5);
    __debugbreak();
    JUMPOUT(0x18010F5A4LL);
  }
  return v4;
}
