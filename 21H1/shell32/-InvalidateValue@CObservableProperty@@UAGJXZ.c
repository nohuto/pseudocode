/*
 * XREFs of ?InvalidateValue@CObservableProperty@@UAGJXZ @ 0x69BCA100
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __stdcall CObservableProperty::InvalidateValue(CObservableProperty *this)
{
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 4);
  return 0;
}
