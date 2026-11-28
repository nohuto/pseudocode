/*
 * XREFs of ?SetQueryHelper@CQueryKnownGameList@@UAGJPAUIQueryHelper@KnownGameList@@@Z @ 0x101E19F0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@U?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QAEAAV012@PAU?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x10142EDD (--4-$ComPtr@U-$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsof.c)
 */

int __stdcall CQueryKnownGameList::SetQueryHelper(CQueryKnownGameList *this, struct KnownGameList::IQueryHelper *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IObservableVector<IInspectable *>>::operator=(
    (int *)this + 183,
    (int)a2);
  return 0;
}
