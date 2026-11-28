/*
 * XREFs of ?GetIids@CItemCommandBase@@UAGJPAKPAPAU_GUID@@@Z @ 0x69C582B0
 * Callers:
 *     ?GetIids@CItemCommandBase@@WBE@AGJPAKPAPAU_GUID@@@Z @ 0x699B2CC0 (-GetIids@CItemCommandBase@@WBE@AGJPAKPAPAU_GUID@@@Z.c)
 *     ?GetIids@CItemCommandBase@@WBI@AGJPAKPAPAU_GUID@@@Z @ 0x699B2CD0 (-GetIids@CItemCommandBase@@WBI@AGJPAKPAPAU_GUID@@@Z.c)
 *     ?GetIids@CItemCommandBase@@WCA@AGJPAKPAPAU_GUID@@@Z @ 0x699B2CE0 (-GetIids@CItemCommandBase@@WCA@AGJPAKPAPAU_GUID@@@Z.c)
 *     ?GetIids@CItemCommandBase@@WCE@AGJPAKPAPAU_GUID@@@Z @ 0x699B2CF0 (-GetIids@CItemCommandBase@@WCE@AGJPAKPAPAU_GUID@@@Z.c)
 * Callees:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite@@UIItemCommand@Storage@Internal@Windows@@UICommand@Input@Xaml@UI@8@UIUICommandInvokedHandler@Popups@UI@8@UICustomPropertyProvider@Data@Xaml@UI@8@UIPropertyValueProvider@678@UICommandInvokeContext@@UICurrentItem@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite@@UIItemCommand@Storage@Internal@Windows@@UICommand@Input@Xaml@UI@8@UIUICommandInvokedHandler@Popups@UI@8@UICustomPropertyProvider@Data@Xaml@UI@8@UIPropertyValueProvider@678@UICommandInvokeContext@@UICurrentItem@@@123@PAKPAPAU_GUID@@@Z @ 0x69C56C05 (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWR.c)
 */

int __thiscall CItemCommandBase::GetIids(void *ecx0, CItemCommandBase *this, unsigned int *a3, struct _GUID **a4)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CWRLObjectWithSite,Windows::Internal::Storage::IItemCommand,Windows::UI::Xaml::Input::ICommand,Windows::UI::Popups::IUICommandInvokedHandler,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::Internal::Storage::IPropertyValueProvider,ICommandInvokeContext,ICurrentItem>>(
           (int)ecx0,
           a3,
           a4);
}
