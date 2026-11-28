/*
 * XREFs of ?LeaveCriticalSection@CRefCountedCriticalSection@@UAGJXZ @ 0x698CD7A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CRefCountedCriticalSection::LeaveCriticalSection(CRefCountedCriticalSection *this)
{
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 12));
  return 0;
}
