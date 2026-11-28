/*
 * XREFs of ?GetViewMode@CTopViewDescription@@UAGJPAW4FOLDERLOGICALVIEWMODE@@@Z @ 0x69A5A980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTopViewDescription::GetViewMode(RTL_SRWLOCK *this, enum FOLDERLOGICALVIEWMODE *a2)
{
  enum FOLDERLOGICALVIEWMODE Ptr; // ecx
  int v3; // esi

  AcquireSRWLockShared(this + 4);
  Ptr = (enum FOLDERLOGICALVIEWMODE)this[284].Ptr;
  *a2 = Ptr;
  if ( Ptr == FLVM_UNSPECIFIED )
    v3 = -2147467259;
  else
    v3 = 0;
  ReleaseSRWLockShared(this + 4);
  return v3;
}
