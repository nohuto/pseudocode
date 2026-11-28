/*
 * XREFs of ?AddRef@CPCSettingsFolder@@UAGKXZ @ 0x69AA77B0
 * Callers:
 *     ?AddRef@CPCSettingsFolder@@W3AGKXZ @ 0x699AAB30 (-AddRef@CPCSettingsFolder@@W3AGKXZ.c)
 *     ?AddRef@CPCSettingsFolder@@W7AGKXZ @ 0x699AAB40 (-AddRef@CPCSettingsFolder@@W7AGKXZ.c)
 *     ?AddRef@CPCSettingsFolder@@WBA@AGKXZ @ 0x699AAB50 (-AddRef@CPCSettingsFolder@@WBA@AGKXZ.c)
 *     ?AddRef@CPCSettingsFolder@@WBE@AGKXZ @ 0x699AAB60 (-AddRef@CPCSettingsFolder@@WBE@AGKXZ.c)
 *     ?AddRef@CPCSettingsFolder@@WBI@AGKXZ @ 0x699AAB70 (-AddRef@CPCSettingsFolder@@WBI@AGKXZ.c)
 *     ?AddRef@CPCSettingsFolder@@WCM@AGKXZ @ 0x699AAB80 (-AddRef@CPCSettingsFolder@@WCM@AGKXZ.c)
 *     ?AddRef@CPCSettingsFolder@@WM@AGKXZ @ 0x699AAB90 (-AddRef@CPCSettingsFolder@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall CPCSettingsFolder::AddRef(int this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IPersistPropertyBag,IContextMenuCB,Microsoft::WRL::ChainInterfaces<IPersistPropertyBag,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IThumbnailHandlerFactory,CWRLObjectWithSite>::AddRef(this);
}
