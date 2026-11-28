/*
 * XREFs of ?Release@CPropertyChangedEventArgs@@UAGKXZ @ 0x69BCB650
 * Callers:
 *     ?Release@CPropertyChangedEventArgs@@W3AGKXZ @ 0x699B0D40 (-Release@CPropertyChangedEventArgs@@W3AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CPropertyChangedEventArgs::Release(volatile signed __int32 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::UI::Xaml::Data::IPropertyChangedEventArgs>::Release(this);
}
