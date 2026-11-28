/*
 * XREFs of ??1Iterator@?$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@@details@@QAE@XZ @ 0x101D63B1
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b44421bebbc871853eebbd1f094d9a8d___::Run @ 0x100A2B70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b44421bebbc871853eebbd1f094d9a8d___--Run.c)
 * Callees:
 *     <none>
 */

int __thiscall details::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>>::Iterator::~Iterator(
        int *this)
{
  return Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>::InternalRelease(this + 1);
}
