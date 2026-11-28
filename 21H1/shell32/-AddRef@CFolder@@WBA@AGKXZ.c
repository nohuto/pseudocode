/*
 * XREFs of ?AddRef@CFolder@@WBA@AGKXZ @ 0x699B4560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CFolder::AddRef(int a1)
{
  return CFolder::AddRef((CFolder *)(a1 - 16));
}
