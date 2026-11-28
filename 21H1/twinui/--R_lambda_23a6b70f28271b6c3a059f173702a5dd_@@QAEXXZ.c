/*
 * XREFs of ??R_lambda_23a6b70f28271b6c3a059f173702a5dd_@@QAEXXZ @ 0x10308958
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_23a6b70f28271b6c3a059f173702a5dd_@@@ComTaskPool@Internal@Windows@@UAGXXZ @ 0x1030EE10 (-Run@-$CTaskWrapper@V_lambda_23a6b70f28271b6c3a059f173702a5dd_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x100A55B8 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??R?$CInvoker@PAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAUIPickerClosingEventArgs@2345@VCFileOpenPickerUIBase@@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVPickerClosingEventArgs@2345@@Foundation@5@@@QBEXPAUIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@@Z @ 0x103089B9 (--R-$CInvoker@PAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAUIPickerClosingEventArgs@.c)
 */

int __thiscall _lambda_23a6b70f28271b6c3a059f173702a5dd_::operator()(int this)
{
  void *v2; // esi
  void *v4[4]; // [esp+10h] [ebp-10h] BYREF

  v2 = 0;
  v4[0] = 0;
  v4[3] = 0;
  if ( *(_DWORD *)(this + 12) )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v4);
    if ( CMarshaledInterface::_Unmarshal(
           (CMarshaledInterface::CMarshalStream **)(this + 12),
           &_GUID_13043da7_7fca_4c2b_9eca_6890f9f00185,
           v4,
           0) < 0 )
      goto LABEL_5;
    v2 = v4[0];
  }
  CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs *,CFileOpenPickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *>>::operator()(v2);
LABEL_5:
  if ( *(_DWORD *)(this + 16) )
    SetEvent(*(HANDLE *)(this + 16));
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v4);
}
