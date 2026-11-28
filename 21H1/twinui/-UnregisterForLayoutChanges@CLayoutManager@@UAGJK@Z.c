/*
 * XREFs of ?UnregisterForLayoutChanges@CLayoutManager@@UAGJK@Z @ 0x102C2500
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CLayoutManager::UnregisterForLayoutChanges(RTL_SRWLOCK *this, unsigned int a2)
{
  int v2; // esi
  char *v3; // ebx
  int v5; // [esp-8h] [ebp-18h]

  v2 = -2147467259;
  AcquireSRWLockShared(this + 6);
  v3 = 0;
  do
  {
    if ( v3 >= this[8].Ptr )
      break;
    v5 = *((_DWORD *)this[7].Ptr + (_DWORD)v3);
    v2 = (*(int (__thiscall **)(_DWORD, int, unsigned int))(*(_DWORD *)v5 + 64))(
           *(_DWORD *)(*(_DWORD *)v5 + 64),
           v5,
           a2);
    ++v3;
  }
  while ( v2 < 0 );
  ReleaseSRWLockShared(this + 6);
  return v2;
}
