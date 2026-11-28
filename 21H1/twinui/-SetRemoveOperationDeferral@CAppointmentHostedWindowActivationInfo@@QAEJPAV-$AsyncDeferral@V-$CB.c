/*
 * XREFs of ?SetRemoveOperationDeferral@CAppointmentHostedWindowActivationInfo@@QAEJPAV?$AsyncDeferral@V?$CBasicResult@E$0A@@Internal@Windows@@@Internal@Windows@@@Z @ 0x101C5396
 * Callers:
 *     ??R_lambda_cfb5193140cc7c2e742216d3e494dff8_@@QAEJAAV?$CBasicResult@E$0A@@Internal@Windows@@@Z @ 0x101C0E94 (--R_lambda_cfb5193140cc7c2e742216d3e494dff8_@@QAEJAAV-$CBasicResult@E$0A@@Internal@Windows@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall CAppointmentHostedWindowActivationInfo::SetRemoveOperationDeferral(_DWORD *this, _DWORD *a2)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi

  if ( this[28] )
    return -2147418113;
  this[28] = 2;
  v4 = operator new(8u);
  v5 = v4;
  if ( v4 )
  {
    *v4 = *a2;
    v4[1] = a2[1];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v4 + 1);
  }
  else
  {
    v5 = 0;
  }
  this[30] = v5;
  return v5 != 0 ? 0 : -2147024882;
}
