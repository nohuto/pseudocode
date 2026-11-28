/*
 * XREFs of ?Reset@CAccessible@@UAGJXZ @ 0x699741C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAccessible::Reset(CAccessible *this)
{
  *((_DWORD *)this + 15) = 0;
  return 0;
}
