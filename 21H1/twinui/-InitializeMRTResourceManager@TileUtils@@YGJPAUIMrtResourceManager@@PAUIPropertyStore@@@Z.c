/*
 * XREFs of ?InitializeMRTResourceManager@TileUtils@@YGJPAUIMrtResourceManager@@PAUIPropertyStore@@@Z @ 0x103FEEB8
 * Callers:
 *     ?GetCurrentContextParameters@@YGJPAVAppInfo@@PAPAGPAPAUIMrtResourceManager@@11@Z @ 0x103661E2 (-GetCurrentContextParameters@@YGJPAVAppInfo@@PAPAGPAPAUIMrtResourceManager@@11@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ??0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z @ 0x100C9963 (--0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z.c)
 *     TileUtils::s_InitializeMRTResourceManager @ 0x103FEEE3 (TileUtils--s_InitializeMRTResourceManager.c)
 */

int __fastcall TileUtils::InitializeMRTResourceManager(int a1, struct IPropertyStore *a2)
{
  int v3; // esi
  int v5; // [esp+4h] [ebp-4h] BYREF

  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v5, a2);
  v3 = TileUtils::s_InitializeMRTResourceManager(a1, &v5);
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v5);
  return v3;
}
