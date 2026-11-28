/*
 * XREFs of _CImmersiveMonitor::QueryService_::_1_::dtor$6 @ 0x1800F8750
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800B6D20 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall CImmersiveMonitor::QueryService_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 152) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 152) &= ~2u;
    Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 56));
  }
}
