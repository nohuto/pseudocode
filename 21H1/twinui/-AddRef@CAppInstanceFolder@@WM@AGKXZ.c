/*
 * XREFs of ?AddRef@CAppInstanceFolder@@WM@AGKXZ @ 0x1015E740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CAppInstanceFolder::AddRef(int a1)
{
  return CAppInstanceFolder::AddRef((CAppInstanceFolder *)(a1 - 12));
}
