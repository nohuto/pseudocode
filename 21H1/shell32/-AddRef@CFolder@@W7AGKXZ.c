/*
 * XREFs of ?AddRef@CFolder@@W7AGKXZ @ 0x699B4550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CFolder::AddRef(int a1)
{
  return CFolder::AddRef((CFolder *)(a1 - 8));
}
