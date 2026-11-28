/*
 * XREFs of ?Invoke@CShellExperienceDispatcher@@UAGJXZ @ 0x1019E310
 * Callers:
 *     <none>
 * Callees:
 *     ?_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AAEXXZ @ 0x100CF558 (-_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AAEXXZ.c)
 *     ?erase@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@0@Z @ 0x100CF57B (-erase@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QAE-AV-$_Vect.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __stdcall CShellExperienceDispatcher::Invoke(CShellExperienceDispatcher *this)
{
  int v1; // eax
  void (__stdcall *v3)(PSRWLOCK); // [esp+8h] [ebp-8h] BYREF
  char *v4; // [esp+Ch] [ebp-4h] BYREF

  AcquireSRWLockExclusive((PSRWLOCK)this + 16);
  CShellExperienceDispatcher::_KillQueuedEventWatchdogTimer((CShellExperienceDispatcher *)((char *)this - 96));
  v1 = *((_DWORD *)this + 9);
  if ( v1 != *((_DWORD *)this + 10) )
    std::vector<PendingQueuedEvent>::erase((int *)this + 9, &v3, v1, *((_DWORD *)this + 10));
  if ( this != (CShellExperienceDispatcher *)-64 )
  {
    v4 = (char *)this + 64;
    v3 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, &v4);
  }
  return 0;
}
