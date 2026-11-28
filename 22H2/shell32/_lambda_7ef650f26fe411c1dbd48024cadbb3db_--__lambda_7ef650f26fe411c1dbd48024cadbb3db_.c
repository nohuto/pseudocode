/*
 * XREFs of _lambda_7ef650f26fe411c1dbd48024cadbb3db_::__lambda_7ef650f26fe411c1dbd48024cadbb3db_ @ 0x1803FCE14
 * Callers:
 *     _CObservableItemSink::OnItemChanging_::_1_::dtor$2 @ 0x18040114E (_CObservableItemSink--OnItemChanging_--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_7ef650f26fe411c1dbd48024cadbb3db_::__lambda_7ef650f26fe411c1dbd48024cadbb3db_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(a1 + 2);
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1);
}
