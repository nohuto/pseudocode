/*
 * XREFs of _CViewFilterFactory::_AddFolderConditions_::_1_::dtor$3 @ 0x180320B3A
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800B6A40 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall CViewFilterFactory::_AddFolderConditions_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 72) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 72) &= ~1u;
    Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 96));
  }
}
