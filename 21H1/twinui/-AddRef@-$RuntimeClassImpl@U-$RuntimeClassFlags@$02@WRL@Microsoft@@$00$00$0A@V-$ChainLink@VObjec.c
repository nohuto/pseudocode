/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UILightDismissNotification@@UIApplicationFrameTitleBarPinButtonHandler@@VFtmBase@23@@Details@WRL@Microsoft@@WDA@AGKXZ @ 0x1015D8F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,ILightDismissNotification,IApplicationFrameTitleBarPinButtonHandler,Microsoft::WRL::FtmBase>::AddRef(
        int a1)
{
  return Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::AddRef((Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *)(a1 - 48));
}
