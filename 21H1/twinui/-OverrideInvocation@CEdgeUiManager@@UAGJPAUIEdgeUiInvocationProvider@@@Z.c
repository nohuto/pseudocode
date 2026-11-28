/*
 * XREFs of ?OverrideInvocation@CEdgeUiManager@@UAGJPAUIEdgeUiInvocationProvider@@@Z @ 0x10233CD0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@U?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QAEAAV012@PAU?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x10142EDD (--4-$ComPtr@U-$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsof.c)
 */

int __stdcall CEdgeUiManager::OverrideInvocation(CEdgeUiManager *this, struct IEdgeUiInvocationProvider *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IObservableVector<IInspectable *>>::operator=(
    (int *)this + 65,
    (int)a2);
  return 0;
}
