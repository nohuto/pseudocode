/*
 * XREFs of ?SetFolderFlags@CTopViewDescription@@UAGJW4FOLDERFLAGS@@0@Z @ 0x69A5AB90
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteBack@CTopViewDescription@@AAEJH@Z @ 0x69A5B856 (-_WriteBack@CTopViewDescription@@AAEJH@Z.c)
 */

int __stdcall CTopViewDescription::SetFolderFlags(RTL_SRWLOCK *this, enum FOLDERFLAGS a2, enum FOLDERFLAGS a3)
{
  AcquireSRWLockExclusive(this + 4);
  if ( (a2 & 0x20000) != 0 )
    this[302].Ptr = (PVOID)(((unsigned int)a3 >> 17) & 1);
  ReleaseSRWLockExclusive(this + 4);
  return CTopViewDescription::_WriteBack((CTopViewDescription *)this, 1);
}
