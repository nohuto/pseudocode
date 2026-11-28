/*
 * XREFs of ?QueryInterface@CItemCommandBase@@UAGJABU_GUID@@PAPAX@Z @ 0x69C58DD0
 * Callers:
 *     ?QueryInterface@CItemCommandBase@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B2DB0 (-QueryInterface@CItemCommandBase@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CItemCommandBase@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B2DC0 (-QueryInterface@CItemCommandBase@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CItemCommandBase@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699B2DD0 (-QueryInterface@CItemCommandBase@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CItemCommandBase@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699B2DE0 (-QueryInterface@CItemCommandBase@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite@@UIItemCommand@Storage@Internal@Windows@@UICommand@Input@Xaml@UI@8@UIUICommandInvokedHandler@Popups@UI@8@UICustomPropertyProvider@Data@Xaml@UI@8@UIPropertyValueProvider@678@UICommandInvokeContext@@UICurrentItem@@@Details@WRL@Microsoft@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699B2DF0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObject.c)
 *     ?QueryInterface@CItemCommandBase@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699B2E00 (-QueryInterface@CItemCommandBase@@WCA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CItemCommandBase@@WCE@AGJABU_GUID@@PAPAX@Z @ 0x699B2E10 (-QueryInterface@CItemCommandBase@@WCE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CItemCommandBase@@WCI@AGJABU_GUID@@PAPAX@Z @ 0x699B2E20 (-QueryInterface@CItemCommandBase@@WCI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite@@UIItemCommand@Storage@Internal@Windows@@UICommand@Input@Xaml@UI@8@UIUICommandInvokedHandler@Popups@UI@8@UICustomPropertyProvider@Data@Xaml@UI@8@UIPropertyValueProvider@678@UICommandInvokeContext@@UICurrentItem@@@Details@WRL@Microsoft@@WCM@AGJABU_GUID@@PAPAX@Z @ 0x699B2E30 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A_ea_699B2E30.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite@@UIItemCommand@Storage@Internal@Windows@@UICommand@Input@Xaml@UI@8@UIUICommandInvokedHandler@Popups@UI@8@UICustomPropertyProvider@Data@Xaml@UI@8@UIPropertyValueProvider@678@UICommandInvokeContext@@UICurrentItem@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite@@UIItemCommand@Storage@Internal@Windows@@UICommand@Input@Xaml@UI@8@UIUICommandInvokedHandler@Popups@UI@8@UICustomPropertyProvider@Data@Xaml@UI@8@UIPropertyValueProvider@678@UICommandInvokeContext@@UICurrentItem@@@123@ABU_GUID@@PAPAX@Z @ 0x69C565F4 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSi.c)
 */

int __stdcall CItemCommandBase::QueryInterface(CItemCommandBase *this, const struct _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CWRLObjectWithSite,Windows::Internal::Storage::IItemCommand,Windows::UI::Xaml::Input::ICommand,Windows::UI::Popups::IUICommandInvokedHandler,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::Internal::Storage::IPropertyValueProvider,ICommandInvokeContext,ICurrentItem>>(
           this,
           (int)a2,
           a3);
}
