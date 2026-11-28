/*
 * XREFs of ?AddRef@CAppInstanceFolder@@WBA@AGKXZ @ 0x1015E720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CAppInstanceFolder::AddRef(int a1)
{
  return CAppInstanceFolder::AddRef((CAppInstanceFolder *)(a1 - 16));
}
