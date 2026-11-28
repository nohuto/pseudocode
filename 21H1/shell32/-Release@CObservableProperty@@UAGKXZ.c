/*
 * XREFs of ?Release@CObservableProperty@@UAGKXZ @ 0x69BCB640
 * Callers:
 *     ?Release@CObservableProperty@@W3AGKXZ @ 0x699B0D20 (-Release@CObservableProperty@@W3AGKXZ.c)
 *     ?Release@CObservableProperty@@W7AGKXZ @ 0x699B0D30 (-Release@CObservableProperty@@W7AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CObservableProperty::Release(volatile signed __int32 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::UI::Xaml::Data::ICustomProperty,INotifiableProperty>::Release(this);
}
