/*
 * XREFs of _lambda_6d63b24307e8dbf56959c6fde0623a82_::__lambda_6d63b24307e8dbf56959c6fde0623a82_ @ 0x1803FCDEC
 * Callers:
 *     _CObservableItemSink::OnCancelled_::_1_::dtor$2 @ 0x180400C1F (_CObservableItemSink--OnCancelled_--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_6d63b24307e8dbf56959c6fde0623a82_::__lambda_6d63b24307e8dbf56959c6fde0623a82_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1);
}
