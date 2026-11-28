/*
 * XREFs of ?IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@UAGJPAX@Z @ 0x10233890
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@AAE_NPAX@Z @ 0x1023474B (-_IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@AAE_NPAX@Z.c)
 */

BOOL __stdcall CEdgeUiManager::IsDeviceRegisteredForEdgeInput(CEdgeUiManager *this, void *a2)
{
  return !CEdgeUiManager::_IsDeviceRegisteredForEdgeInput((CEdgeUiManager *)((char *)this - 76), a2);
}
