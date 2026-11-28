/*
 * XREFs of ??R_lambda_8882b0eb91ac5e93d479b81b88994c98_@@QAEXXZ @ 0x1031BFBA
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_8882b0eb91ac5e93d479b81b88994c98_@@@ComTaskPool@Internal@Windows@@UAGXXZ @ 0x1031C9D0 (-Run@-$CTaskWrapper@V_lambda_8882b0eb91ac5e93d479b81b88994c98_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x100A55B8 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??R?$CInvoker@PAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@VCFileSavePickerUIInternal@@U?$ITypedEventHandler@PAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@5@@@QBEXPAUIInspectable@@@Z @ 0x1031C096 (--R-$CInvoker@PAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@VC.c)
 */

int __thiscall _lambda_8882b0eb91ac5e93d479b81b88994c98_::operator()(int this)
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
    CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal *,IInspectable *,CFileSavePickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUIInternal *,IInspectable *>>::operator()(v3[0]);
  }
  if ( *(_DWORD *)(this + 16) )
    SetEvent(*(HANDLE *)(this + 16));
  v4 = -1;
  return Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)v3);
}
