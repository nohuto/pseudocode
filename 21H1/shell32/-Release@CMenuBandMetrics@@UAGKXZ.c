/*
 * XREFs of ?Release@CMenuBandMetrics@@UAGKXZ @ 0x69CD5980
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMenuBandMetrics@@AAE@XZ @ 0x698D0F3A (--1CMenuBandMetrics@@AAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

int __stdcall CMenuBandMetrics::Release(CMenuBandMetrics *this)
{
  int result; // eax

  result = *((_DWORD *)this + 21) - 1;
  *((_DWORD *)this + 21) = result;
  if ( !result )
  {
    CMenuBandMetrics::~CMenuBandMetrics(this);
    operator delete(this);
    return 0;
  }
  return result;
}
