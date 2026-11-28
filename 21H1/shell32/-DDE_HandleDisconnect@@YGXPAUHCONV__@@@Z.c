/*
 * XREFs of ?DDE_HandleDisconnect@@YGXPAUHCONV__@@@Z @ 0x69C6E69E
 * Callers:
 *     ?DDECallback@@YGPAUHDDEDATA__@@IIPAUHCONV__@@PAUHSZ__@@1PAU1@KK@Z @ 0x6996B690 (-DDECallback@@YGPAUHDDEDATA__@@IIPAUHCONV__@@PAUHSZ__@@1PAU1@KK@Z.c)
 * Callees:
 *     ?DDEConv_Release@@YGJPAU_DDECONV@@@Z @ 0x69C6DF64 (-DDEConv_Release@@YGJPAU_DDECONV@@@Z.c)
 */

void __thiscall DDE_HandleDisconnect(void *this)
{
  struct _DDECONV *v2; // edi
  struct _DDECONV *i; // esi

  v2 = 0;
  AcquireSRWLockExclusive(&g_srwConversationLock);
  for ( i = g_pddecHead; i; i = (struct _DDECONV *)*((_DWORD *)i + 1) )
  {
    if ( *((void **)i + 3) == this )
    {
      if ( v2 )
        *((_DWORD *)v2 + 1) = *((_DWORD *)i + 1);
      else
        g_pddecHead = (struct _DDECONV *)*((_DWORD *)i + 1);
      *((_DWORD *)i + 1) = 0;
      break;
    }
    v2 = i;
  }
  ReleaseSRWLockExclusive(&g_srwConversationLock);
  if ( i )
    DDEConv_Release(i);
  g_hwndDde = 0;
}
