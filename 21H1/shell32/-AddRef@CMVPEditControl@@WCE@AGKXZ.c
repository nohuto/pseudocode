/*
 * XREFs of ?AddRef@CMVPEditControl@@WCE@AGKXZ @ 0x699A85F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CMVPEditControl::AddRef(int a1)
{
  return CIconListControl::AddRef((CIconListControl *)(a1 - 36));
}
