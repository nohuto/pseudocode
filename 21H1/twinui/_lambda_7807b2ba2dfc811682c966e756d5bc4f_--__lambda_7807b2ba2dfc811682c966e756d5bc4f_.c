/*
 * XREFs of _lambda_7807b2ba2dfc811682c966e756d5bc4f_::__lambda_7807b2ba2dfc811682c966e756d5bc4f_ @ 0x10317664
 * Callers:
 *     ?v_OnClosing@CFileOpenPickerUIBase@@MAEJHPAPAX@Z @ 0x1031A2E0 (-v_OnClosing@CFileOpenPickerUIBase@@MAEJHPAPAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10217B10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRadialController.c)
 */

int __thiscall lambda_7807b2ba2dfc811682c966e756d5bc4f_::__lambda_7807b2ba2dfc811682c966e756d5bc4f_(int *this)
{
  int v2; // eax

  v2 = this[3];
  if ( v2 )
  {
    this[3] = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::FtmBase>::Release(v2);
  }
  return Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(this);
}
