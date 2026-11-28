/*
 * XREFs of Microsoft::WRL::Callback_ISharableItemSelectorFlyoutCallback__lambda_f0bf29c0946ec1659d94318be76bfd0d___ @ 0x1014A28E
 * Callers:
 *     ?_ShowSelectorFlyout@SharingUI@@AAEXPAVElement@DirectUI@@@Z @ 0x1037FCA8 (-_ShowSelectorFlyout@SharingUI@@AAEXPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_ISharableItemSelectorFlyoutCallback::_)(unsigned_long)_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_f0bf29c0946ec1659d94318be76bfd0d___1_unsigned_long___lambda_f0bf29c0946ec1659d94318be76bfd0d___ @ 0x1014A49E (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_ISharab.c)
 */

_DWORD *__thiscall Microsoft::WRL::Callback_ISharableItemSelectorFlyoutCallback__lambda_f0bf29c0946ec1659d94318be76bfd0d___(
        _DWORD *this)
{
  int *v2; // eax
  int v3; // edx
  int v4; // eax
  int v6; // [esp+4h] [ebp-4h] BYREF

  v2 = (int *)Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_ISharableItemSelectorFlyoutCallback::___unsigned_long__::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_f0bf29c0946ec1659d94318be76bfd0d___1_unsigned_long___lambda_f0bf29c0946ec1659d94318be76bfd0d___(&v6);
  v3 = *v2;
  *v2 = 0;
  v4 = v6;
  *this = v3;
  if ( v4 )
  {
    v6 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v4);
  }
  return this;
}
