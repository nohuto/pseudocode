/*
 * XREFs of ?GetIconSize@CTopViewDescription@@UAGJPAI@Z @ 0x69A5A050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTopViewDescription::GetIconSize(RTL_SRWLOCK *this, unsigned int *a2)
{
  unsigned int Ptr; // ecx
  int v3; // esi

  AcquireSRWLockShared(this + 4);
  Ptr = (unsigned int)this[285].Ptr;
  *a2 = Ptr;
  if ( Ptr == -1 )
    v3 = -2147467259;
  else
    v3 = 0;
  ReleaseSRWLockShared(this + 4);
  return v3;
}
