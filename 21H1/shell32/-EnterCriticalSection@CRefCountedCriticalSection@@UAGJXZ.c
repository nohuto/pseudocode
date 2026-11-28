/*
 * XREFs of ?EnterCriticalSection@CRefCountedCriticalSection@@UAGJXZ @ 0x698CD7C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CRefCountedCriticalSection::EnterCriticalSection(CRefCountedCriticalSection *this)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 12));
  return 0;
}
