/*
 * XREFs of ??R_lambda_4973df030ca9f02065fb5967a5951ce9_@@QAEXXZ @ 0x103177F6
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_4973df030ca9f02065fb5967a5951ce9_@@@ComTaskPool@Internal@Windows@@UAGXXZ @ 0x10319060 (-Run@-$CTaskWrapper@V_lambda_4973df030ca9f02065fb5967a5951ce9_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x100A55B8 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??R?$CInvoker@PAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@5@@@QBEXPAUIInspectable@@@Z @ 0x1031797D (--R-$CInvoker@PAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@VC.c)
 */

int __thiscall _lambda_4973df030ca9f02065fb5967a5951ce9_::operator()(int this)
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
    CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,IInspectable *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,IInspectable *>>::operator()(v3[0]);
  }
  if ( *(_DWORD *)(this + 16) )
    SetEvent(*(HANDLE *)(this + 16));
  v4 = -1;
  return Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)v3);
}
