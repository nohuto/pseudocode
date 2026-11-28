/*
 * XREFs of DPA_DestroyCallback @ 0x180404AD0
 * Callers:
 *     ??1CAutoplayUIManager@@QEAA@XZ @ 0x180018768 (--1CAutoplayUIManager@@QEAA@XZ.c)
 *     ??1?$CDPA@UImmersiveMonitorInfo@@V?$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo@@@@@@QEAA@XZ @ 0x1802C0530 (--1-$CDPA@UImmersiveMonitorInfo@@V-$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo@@@@@@QEAA@XZ.c)
 *     ??1CImmersiveMonitorManager@@EEAA@XZ @ 0x1802C07CC (--1CImmersiveMonitorManager@@EEAA@XZ.c)
 *     ?ShutdownServices@CImmersiveMonitorManager@@EEAAJPEAUIProfferService@@@Z @ 0x1802C20E0 (-ShutdownServices@CImmersiveMonitorManager@@EEAAJPEAUIProfferService@@@Z.c)
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x1802F9BE4 (--1CConditionEvaluator@@UEAA@XZ.c)
 *     ??1CFilterCondition@@AEAA@XZ @ 0x18031BBBC (--1CFilterCondition@@AEAA@XZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x18031C948 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 * Callees:
 *     DPA_EnumCallback @ 0x18006BCD0 (DPA_EnumCallback.c)
 */

void __stdcall DPA_DestroyCallback(HDPA hdpa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  DPA_EnumCallback(hdpa, pfnCB, pData);
  DPA_Destroy(hdpa);
}
