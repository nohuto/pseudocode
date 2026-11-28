/*
 * XREFs of ?SetViewMode@CTopViewDescription@@UAGJW4FOLDERLOGICALVIEWMODE@@@Z @ 0x69A5AE00
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteBack@CTopViewDescription@@AAEJH@Z @ 0x69A5B856 (-_WriteBack@CTopViewDescription@@AAEJH@Z.c)
 */

int __stdcall CTopViewDescription::SetViewMode(RTL_SRWLOCK *this, enum FOLDERLOGICALVIEWMODE a2)
{
  AcquireSRWLockExclusive(this + 4);
  this[284].Ptr = (PVOID)a2;
  ReleaseSRWLockExclusive(this + 4);
  return CTopViewDescription::_WriteBack((CTopViewDescription *)this, 1);
}
