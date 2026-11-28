/*
 * XREFs of ?SetTopViewVersion@CTopViewDescription@@UAGJI@Z @ 0x69A5ADC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteBack@CTopViewDescription@@AAEJH@Z @ 0x69A5B856 (-_WriteBack@CTopViewDescription@@AAEJH@Z.c)
 */

int __stdcall CTopViewDescription::SetTopViewVersion(RTL_SRWLOCK *this, void *a2)
{
  AcquireSRWLockExclusive(this + 4);
  this[153].Ptr = a2;
  ReleaseSRWLockExclusive(this + 4);
  return CTopViewDescription::_WriteBack((CTopViewDescription *)this, 0);
}
