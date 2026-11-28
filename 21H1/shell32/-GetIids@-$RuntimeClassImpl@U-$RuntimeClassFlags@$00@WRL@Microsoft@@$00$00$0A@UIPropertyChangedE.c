/*
 * XREFs of ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPropertyChangedEventArgs@Data@Xaml@UI@Windows@@@Details@WRL@Microsoft@@UAGJPAKPAPAU_GUID@@@Z @ 0x69BC9380
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPropertyChangedEventArgs@Data@Xaml@UI@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPropertyChangedEventArgs@Data@Xaml@UI@Windows@@@123@PAKPAPAU_GUID@@@Z @ 0x69BC5BF5 (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPr.c)
 */

int __thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::UI::Xaml::Data::IPropertyChangedEventArgs>::GetIids(
        void *this,
        int a2,
        _DWORD *a3,
        GUID **a4)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::UI::Xaml::Data::IPropertyChangedEventArgs>>(
           (int)this,
           a3,
           a4);
}
