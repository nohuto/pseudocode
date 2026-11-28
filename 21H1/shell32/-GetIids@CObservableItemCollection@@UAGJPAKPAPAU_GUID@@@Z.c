/*
 * XREFs of ?GetIids@CObservableItemCollection@@UAGJPAKPAPAU_GUID@@@Z @ 0x69BC93A0
 * Callers:
 *     ?GetIids@CObservableItemCollection@@W7AGJPAKPAPAU_GUID@@@Z @ 0x699B0340 (-GetIids@CObservableItemCollection@@W7AGJPAKPAPAU_GUID@@@Z.c)
 *     ?GetIids@CObservableItemCollection@@WBA@AGJPAKPAPAU_GUID@@@Z @ 0x699B0350 (-GetIids@CObservableItemCollection@@WBA@AGJPAKPAPAU_GUID@@@Z.c)
 *     ?GetIids@CObservableItemCollection@@WBE@AGJPAKPAPAU_GUID@@@Z @ 0x699B0360 (-GetIids@CObservableItemCollection@@WBE@AGJPAKPAPAU_GUID@@@Z.c)
 *     ?GetIids@CObservableItemCollection@@WBI@AGJPAKPAPAU_GUID@@@Z @ 0x699B0370 (-GetIids@CObservableItemCollection@@WBI@AGJPAKPAPAU_GUID@@@Z.c)
 *     ?GetIids@CObservableItemCollection@@WBM@AGJPAKPAPAU_GUID@@@Z @ 0x699B0380 (-GetIids@CObservableItemCollection@@WBM@AGJPAKPAPAU_GUID@@@Z.c)
 *     ?GetIids@CObservableItemCollection@@WCM@AGJPAKPAPAU_GUID@@@Z @ 0x699B0390 (-GetIids@CObservableItemCollection@@WCM@AGJPAKPAPAU_GUID@@@Z.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBindableVector@Interop@Xaml@UI@Windows@@UIBindableObservableVector@5678@UIBindableIterable@5678@UICustomPropertyProvider@Data@678@UIPropertyValueProvider@Storage@Internal@8@UISetCustomPropertyProvider@Storage@Internal@8@UINotifyPropertyChanged@Data@678@UIObjectWithItemCollection@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIAsyncResetTaskCallback@@UICollectionEventSink@@UISetItemValueProvider@Storage@Internal@Windows@@UIVirtualizedVector@789@UIObjectWithWindow@@VCWRLObjectWithSite@@@23@@Details@WRL@Microsoft@@WDA@AGJPAKPAPAU_GUID@@@Z @ 0x699B03A0 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBindableVector@I.c)
 *     ?GetIids@CObservableItemCollection@@WM@AGJPAKPAPAU_GUID@@@Z @ 0x699B03B0 (-GetIids@CObservableItemCollection@@WM@AGJPAKPAPAU_GUID@@@Z.c)
 * Callees:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBindableVector@Interop@Xaml@UI@Windows@@UIBindableObservableVector@5678@UIBindableIterable@5678@UICustomPropertyProvider@Data@678@UIPropertyValueProvider@Storage@Internal@8@UISetCustomPropertyProvider@Storage@Internal@8@UINotifyPropertyChanged@Data@678@UIObjectWithItemCollection@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIAsyncResetTaskCallback@@UICollectionEventSink@@UISetItemValueProvider@Storage@Internal@Windows@@UIVirtualizedVector@789@UIObjectWithWindow@@VCWRLObjectWithSite@@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBindableVector@Interop@Xaml@UI@Windows@@UIBindableObservableVector@5678@UIBindableIterable@5678@UICustomPropertyProvider@Data@678@UIPropertyValueProvider@Storage@Internal@8@UISetCustomPropertyProvider@Storage@Internal@8@UINotifyPropertyChanged@Data@678@UIObjectWithItemCollection@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIAsyncResetTaskCallback@@UICollectionEventSink@@UISetItemValueProvider@Storage@Internal@Windows@@UIVirtualizedVector@789@UIObjectWithWindow@@VCWRLObjectWithSite@@@23@@123@PAKPAPAU_GUID@@@Z @ 0x69BC5C4A (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBi.c)
 */

int __thiscall CObservableItemCollection::GetIids(
        void *ecx0,
        CObservableItemCollection *this,
        unsigned int *a3,
        struct _GUID **a4)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::UI::Xaml::Interop::IBindableVector,Windows::UI::Xaml::Interop::IBindableObservableVector,Windows::UI::Xaml::Interop::IBindableIterable,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::Internal::Storage::IPropertyValueProvider,Windows::Internal::Storage::ISetCustomPropertyProvider,Windows::UI::Xaml::Data::INotifyPropertyChanged,IObjectWithItemCollection,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IAsyncResetTaskCallback,ICollectionEventSink,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IVirtualizedVector,IObjectWithWindow,CWRLObjectWithSite>>>(
           (int)ecx0,
           a3,
           a4);
}
