/*
 * XREFs of _lambda_2121dba436afaa181f3fad873354b144_::_lambda_2121dba436afaa181f3fad873354b144_ @ 0x1014F684
 * Callers:
 *     ?SetModeInternal@TabletModeController@@AAEJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x103B5092 (-SetModeInternal@TabletModeController@@AAEJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 */

int *__thiscall lambda_2121dba436afaa181f3fad873354b144_::_lambda_2121dba436afaa181f3fad873354b144_(
        int *this,
        int *a2,
        int *a3,
        int *a4,
        int *a5)
{
  int *v6; // ecx

  *this = *a2;
  v6 = this + 2;
  this[1] = *a3;
  *v6 = *a4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v6);
  this[3] = *a5;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(this + 3);
  return this;
}
