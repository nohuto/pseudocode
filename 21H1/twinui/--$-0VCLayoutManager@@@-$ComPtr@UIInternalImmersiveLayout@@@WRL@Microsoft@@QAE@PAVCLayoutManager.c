/*
 * XREFs of ??$?0VCLayoutManager@@@?$ComPtr@UIInternalImmersiveLayout@@@WRL@Microsoft@@QAE@PAVCLayoutManager@@@Z @ 0x1012321B
 * Callers:
 *     ?_UpdateWorkArea@CLayoutManager@@AAEJW4ZBID@@@Z @ 0x100FBBDD (-_UpdateWorkArea@CLayoutManager@@AAEJW4ZBID@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<IInternalImmersiveLayout>::ComPtr<IInternalImmersiveLayout>(int *this, int a2)
{
  *this = a2 != 0 ? a2 + 40 : 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(this);
  return this;
}
