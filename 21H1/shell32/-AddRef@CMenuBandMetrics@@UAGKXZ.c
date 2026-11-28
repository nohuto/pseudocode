/*
 * XREFs of ?AddRef@CMenuBandMetrics@@UAGKXZ @ 0x69974100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMenuBandMetrics::AddRef(CMenuBandMetrics *this)
{
  int result; // eax

  result = *((_DWORD *)this + 21) + 1;
  *((_DWORD *)this + 21) = result;
  return result;
}
