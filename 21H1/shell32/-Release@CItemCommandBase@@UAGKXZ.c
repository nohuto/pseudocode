/*
 * XREFs of ?Release@CItemCommandBase@@UAGKXZ @ 0x69C58FE0
 * Callers:
 *     ?Release@CItemCommandBase@@W3AGKXZ @ 0x699B2F70 (-Release@CItemCommandBase@@W3AGKXZ.c)
 *     ?Release@CItemCommandBase@@WBA@AGKXZ @ 0x699B2F80 (-Release@CItemCommandBase@@WBA@AGKXZ.c)
 *     ?Release@CItemCommandBase@@WBE@AGKXZ @ 0x699B2F90 (-Release@CItemCommandBase@@WBE@AGKXZ.c)
 *     ?Release@CItemCommandBase@@WBI@AGKXZ @ 0x699B2FA0 (-Release@CItemCommandBase@@WBI@AGKXZ.c)
 *     ?Release@CItemCommandBase@@WBM@AGKXZ @ 0x699B2FB0 (-Release@CItemCommandBase@@WBM@AGKXZ.c)
 *     ?Release@CItemCommandBase@@WCA@AGKXZ @ 0x699B2FC0 (-Release@CItemCommandBase@@WCA@AGKXZ.c)
 *     ?Release@CItemCommandBase@@WCE@AGKXZ @ 0x699B2FD0 (-Release@CItemCommandBase@@WCE@AGKXZ.c)
 *     ?Release@CItemCommandBase@@WCI@AGKXZ @ 0x699B2FE0 (-Release@CItemCommandBase@@WCI@AGKXZ.c)
 *     ?Release@CItemCommandBase@@WCM@AGKXZ @ 0x699B2FF0 (-Release@CItemCommandBase@@WCM@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CItemCommandBase::Release(volatile signed __int32 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CWRLObjectWithSite,Windows::Internal::Storage::IItemCommand,Windows::UI::Xaml::Input::ICommand,Windows::UI::Popups::IUICommandInvokedHandler,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::Internal::Storage::IPropertyValueProvider,ICommandInvokeContext,ICurrentItem>::Release(this);
}
