/*
 * XREFs of ?SetAddOperationDeferral@CAppointmentHostedWindowActivationInfo@@QAEJPAV?$AsyncDeferral@VCHSTRINGResult@Internal@Windows@@@Internal@Windows@@@Z @ 0x101C52A8
 * Callers:
 *     ??R_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@QAEJAAVCHSTRINGResult@Internal@Windows@@@Z @ 0x101C0C17 (--R_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@QAEJAAVCHSTRINGResult@Internal@Windows@@@Z.c)
 *     ??R_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@QAEJAAVCHSTRINGResult@Internal@Windows@@@Z @ 0x101C0D41 (--R_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@QAEJAAVCHSTRINGResult@Internal@Windows@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall CAppointmentHostedWindowActivationInfo::SetAddOperationDeferral(_DWORD *this, _DWORD *a2)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi

  if ( this[28] )
    return -2147418113;
  this[28] = 1;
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
  this[29] = v5;
  return v5 != 0 ? 0 : -2147024882;
}
