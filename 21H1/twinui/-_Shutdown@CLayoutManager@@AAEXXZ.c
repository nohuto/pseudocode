/*
 * XREFs of ?_Shutdown@CLayoutManager@@AAEXXZ @ 0x102C268C
 * Callers:
 *     ?ShutdownServices@CLayoutManager@@UAGJPAUIProfferService@@@Z @ 0x102C24C0 (-ShutdownServices@CLayoutManager@@UAGJPAUIProfferService@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CLayoutManager::_Shutdown(RTL_SRWLOCK *this)
{
  char *i; // ebx
  int v3; // [esp-8h] [ebp-14h]
  RTL_SRWLOCK *SRWLock; // [esp+8h] [ebp-4h]

  SRWLock = this + 16;
  AcquireSRWLockExclusive(this + 16);
  for ( i = 0; i < this[18].Ptr; ++i )
  {
    v3 = *((_DWORD *)this[17].Ptr + (_DWORD)i);
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 76))(*(_DWORD *)(*(_DWORD *)v3 + 76), v3);
  }
  ReleaseSRWLockExclusive(SRWLock);
}
