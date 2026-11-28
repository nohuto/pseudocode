/*
 * XREFs of ?QueryInterface@VectorChangedEventArgs@Internal@Collections@Foundation@Windows@@UAGJABU_GUID@@PAPAX@Z @ 0x1021D090
 * Callers:
 *     ?QueryInterface@VectorChangedEventArgs@Internal@Collections@Foundation@Windows@@W3AGJABU_GUID@@PAPAX@Z @ 0x101592B0 (-QueryInterface@VectorChangedEventArgs@Internal@Collections@Foundation@Windows@@W3AGJABU_GUID@@P.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIVectorChangedEventArgs@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIVectorChangedEventArgs@Collections@Foundation@Windows@@@123@ABU_GUID@@PAPAX@Z @ 0x10219999 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIVectorChangedEv.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::VectorChangedEventArgs::QueryInterface(
        Windows::Foundation::Collections::Internal::VectorChangedEventArgs *this,
        struct _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorChangedEventArgs>>(
           (int)this,
           a2,
           a3);
}
