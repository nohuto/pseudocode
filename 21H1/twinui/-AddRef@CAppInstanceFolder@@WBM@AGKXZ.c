/*
 * XREFs of ?AddRef@CAppInstanceFolder@@WBM@AGKXZ @ 0x1015E730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CAppInstanceFolder::AddRef(int a1)
{
  return CAppInstanceFolder::AddRef((CAppInstanceFolder *)(a1 - 28));
}
