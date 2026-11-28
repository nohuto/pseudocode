/*
 * XREFs of ?AddRef@CPerfTrackProvider@@WDA@AGKXZ @ 0x699A9FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CPerfTrackProvider::AddRef(int a1)
{
  return COperationStatusService::AddRef((COperationStatusService *)(a1 - 48));
}
