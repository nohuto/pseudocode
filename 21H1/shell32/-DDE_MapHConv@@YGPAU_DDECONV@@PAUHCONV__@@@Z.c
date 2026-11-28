/*
 * XREFs of ?DDE_MapHConv@@YGPAU_DDECONV@@PAUHCONV__@@@Z @ 0x69C6E868
 * Callers:
 *     ?DDE_HandleRequest@@YGPAUHDDEDATA__@@PAUHSZ__@@PAUHCONV__@@@Z @ 0x69C6E6FF (-DDE_HandleRequest@@YGPAUHDDEDATA__@@PAUHSZ__@@PAUHCONV__@@@Z.c)
 *     ?HandleDDEExecute@@YGPAUHDDEDATA__@@PAU1@PAUHCONV__@@@Z @ 0x69C6FC4C (-HandleDDEExecute@@YGPAUHDDEDATA__@@PAU1@PAUHCONV__@@@Z.c)
 * Callees:
 *     <none>
 */

struct _DDECONV *__thiscall DDE_MapHConv(void *this)
{
  struct _DDECONV *v2; // esi

  AcquireSRWLockShared(&g_srwConversationLock);
  v2 = g_pddecHead;
  if ( g_pddecHead )
  {
    do
    {
      if ( *((void **)v2 + 3) == this )
        break;
      v2 = (struct _DDECONV *)*((_DWORD *)v2 + 1);
    }
    while ( v2 );
    if ( v2 )
      _InterlockedIncrement((volatile signed __int32 *)v2 + 2);
  }
  ReleaseSRWLockShared(&g_srwConversationLock);
  return v2;
}
