/*
 * XREFs of ?UnregisterForSyncLayoutChanges@CLayoutManager@@UAGJK@Z @ 0x102C2560
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CLayoutManager::UnregisterForSyncLayoutChanges(RTL_SRWLOCK *this, unsigned int a2)
{
  int v2; // esi
  char *v3; // ebx
  int v5; // [esp-8h] [ebp-18h]

  v2 = -2147467259;
  AcquireSRWLockShared(this + 5);
  v3 = 0;
  do
  {
    if ( v3 >= this[7].Ptr )
      break;
    v5 = *((_DWORD *)this[6].Ptr + (_DWORD)v3);
    v2 = (*(int (__thiscall **)(_DWORD, int, unsigned int))(*(_DWORD *)v5 + 72))(
           *(_DWORD *)(*(_DWORD *)v5 + 72),
           v5,
           a2);
    ++v3;
  }
  while ( v2 < 0 );
  ReleaseSRWLockShared(this + 5);
  return v2;
}
