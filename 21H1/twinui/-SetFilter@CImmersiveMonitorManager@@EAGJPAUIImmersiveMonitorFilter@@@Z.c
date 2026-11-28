/*
 * XREFs of ?SetFilter@CImmersiveMonitorManager@@EAGJPAUIImmersiveMonitorFilter@@@Z @ 0x102D8100
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@U?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QAEAAV012@PAU?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x10142EDD (--4-$ComPtr@U-$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsof.c)
 */

int __stdcall CImmersiveMonitorManager::SetFilter(CImmersiveMonitorManager *this, struct IImmersiveMonitorFilter *a2)
{
  AcquireSRWLockExclusive(&SRWLock);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IObservableVector<IInspectable *>>::operator=(
    (int *)this + 28,
    (int)a2);
  ReleaseSRWLockExclusive(&SRWLock);
  return 0;
}
