/*
 * XREFs of ?Reset@CSHAccessibleBase@@UAGJXZ @ 0x69973D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSHAccessibleBase::Reset(CSHAccessibleBase *this)
{
  *((_DWORD *)this + 1) = 0;
  return 0;
}
