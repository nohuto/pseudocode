/*
 * XREFs of ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QAEXPAUIUnknown@@PAX@Z @ 0x69BC82CB
 * Callers:
 *     ?AddInternal@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJPAUIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@PAXPAUEventRegistrationToken@@@Z @ 0x69BC80A6 (-AddInternal@-$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U-$Invok.c)
 *     ?Remove@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJUEventRegistrationToken@@@Z @ 0x69BCB65B (-Remove@-$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U-$InvokeMode.c)
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z @ 0x69A3746C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z.c)
 */

void __thiscall Microsoft::WRL::Details::EventTargetArray::AddTail(
        CSafeServiceSite ***this,
        struct IUnknown *a2,
        CSafeServiceSite *a3)
{
  Microsoft::WRL::ComPtr<IUnknown>::operator=(this[4], (CSafeServiceSite *)a2);
  this[5][this[4] - this[3]] = a3;
  ++this[4];
}
