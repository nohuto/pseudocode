/*
 * XREFs of ?GetIconSize@CTopViewDescription@@UEAAJPEAI@Z @ 0x18022D150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTopViewDescription::GetIconSize(RTL_SRWLOCK *this, unsigned int *a2)
{
  RTL_SRWLOCK *v2; // rsi
  unsigned int Ptr; // r8d
  unsigned int v6; // ebx

  v2 = this + 4;
  AcquireSRWLockShared(this + 4);
  Ptr = (unsigned int)this[145].Ptr;
  v6 = 0;
  *a2 = Ptr;
  if ( Ptr == -1 )
    v6 = -2147467259;
  ReleaseSRWLockShared(v2);
  return v6;
}
