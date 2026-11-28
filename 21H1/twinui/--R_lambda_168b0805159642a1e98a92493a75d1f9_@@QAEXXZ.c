/*
 * XREFs of ??R_lambda_168b0805159642a1e98a92493a75d1f9_@@QAEXXZ @ 0x1031E2F3
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_168b0805159642a1e98a92493a75d1f9_@@@ComTaskPool@Internal@Windows@@UAGXXZ @ 0x1031EEF0 (-Run@-$CTaskWrapper@V_lambda_168b0805159642a1e98a92493a75d1f9_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x100A55B8 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??R?$CInvoker@PAUICachedFileUpdaterUI@Provider@Storage@Windows@@PAUIInspectable@@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAUIInspectable@@@Foundation@4@@@QBEXPAUIInspectable@@@Z @ 0x1031E3DA (--R-$CInvoker@PAUICachedFileUpdaterUI@Provider@Storage@Windows@@PAUIInspectable@@VCCachedFileUpd.c)
 */

int __thiscall _lambda_168b0805159642a1e98a92493a75d1f9_::operator()(int this)
{
  void *v3[3]; // [esp+10h] [ebp-10h] BYREF
  int v4; // [esp+1Ch] [ebp-4h]

  v3[0] = 0;
  v4 = 0;
  if ( !*(_DWORD *)(this + 12)
    || (Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)v3),
        CMarshaledInterface::_Unmarshal(
          (CMarshaledInterface::CMarshalStream **)(this + 12),
          &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
          v3,
          0) >= 0) )
  {
    CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,IInspectable *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>>::operator()(v3[0]);
  }
  if ( *(_DWORD *)(this + 16) )
    SetEvent(*(HANDLE *)(this + 16));
  v4 = -1;
  return Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)v3);
}
