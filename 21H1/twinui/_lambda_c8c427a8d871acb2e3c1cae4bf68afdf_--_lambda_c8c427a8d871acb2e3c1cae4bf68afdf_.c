/*
 * XREFs of _lambda_c8c427a8d871acb2e3c1cae4bf68afdf_::_lambda_c8c427a8d871acb2e3c1cae4bf68afdf_ @ 0x103C78D2
 * Callers:
 *     ?_BindAlbumArt@CTransportControlsManager@@AAEJXZ @ 0x103C9A34 (-_BindAlbumArt@CTransportControlsManager@@AAEJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 */

int *__thiscall lambda_c8c427a8d871acb2e3c1cae4bf68afdf_::_lambda_c8c427a8d871acb2e3c1cae4bf68afdf_(
        int *this,
        int a2,
        int *a3,
        int *a4)
{
  int *v5; // ecx

  *this = a2;
  v5 = this + 1;
  *v5 = *a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v5);
  this[2] = *a4;
  this[3] = a4[1];
  return this;
}
