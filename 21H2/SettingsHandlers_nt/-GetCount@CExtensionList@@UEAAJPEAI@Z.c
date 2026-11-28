/*
 * XREFs of ?GetCount@CExtensionList@@UEAAJPEAI@Z @ 0x1801CBDA0
 * Callers:
 *     ?RefreshUsageData@CExtensionList@@UEAAJXZ @ 0x1801CBCF0 (-RefreshUsageData@CExtensionList@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CExtensionList::GetCount(RTL_SRWLOCK *this, unsigned int *a2)
{
  RTL_SRWLOCK *v2; // rsi

  v2 = this + 13;
  AcquireSRWLockShared(this + 13);
  *a2 = (unsigned int)this[3].Ptr;
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return 0LL;
}
