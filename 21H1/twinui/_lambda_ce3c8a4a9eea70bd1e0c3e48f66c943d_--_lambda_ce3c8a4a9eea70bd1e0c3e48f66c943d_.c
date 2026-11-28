/*
 * XREFs of _lambda_ce3c8a4a9eea70bd1e0c3e48f66c943d_::_lambda_ce3c8a4a9eea70bd1e0c3e48f66c943d_ @ 0x1014F6C0
 * Callers:
 *     ?OnIdleStateChanged@TabletModeController@@UAGJH@Z @ 0x100A24D0 (-OnIdleStateChanged@TabletModeController@@UAGJH@Z.c)
 *     ?OnMessage@TabletModeController@@UAGJIIJ@Z @ 0x100CAF80 (-OnMessage@TabletModeController@@UAGJIIJ@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 */

int *__thiscall lambda_ce3c8a4a9eea70bd1e0c3e48f66c943d_::_lambda_ce3c8a4a9eea70bd1e0c3e48f66c943d_(
        int *this,
        int *a2,
        int *a3)
{
  *this = *a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(this);
  this[1] = *a3;
  return this;
}
