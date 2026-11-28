/*
 * XREFs of ??1?$CDPA@UImmersiveMonitorInfo@@V?$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo@@@@@@QEAA@XZ @ 0x1802C2740
 * Callers:
 *     _CImmersiveMonitorManager::CImmersiveMonitorManager_::_1_::dtor$2 @ 0x1800F6EED (_CImmersiveMonitorManager--CImmersiveMonitorManager_--_1_--dtor$2.c)
 * Callees:
 *     DPA_Destroy @ 0x1804065E0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180406640 (DPA_DestroyCallback.c)
 */

// Hidden C++ exception states: #wind=1
BOOL __fastcall CDPA<ImmersiveMonitorInfo,CTContainer_PolicyUnOwned<ImmersiveMonitorInfo>>::~CDPA<ImmersiveMonitorInfo,CTContainer_PolicyUnOwned<ImmersiveMonitorInfo>>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(
      v2,
      (PFNDAENUMCALLBACK)CDPA_Base<IFilterCondition,CTContainer_PolicyUnOwned<IFilterCondition>>::_StandardDestroyCB,
      0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
