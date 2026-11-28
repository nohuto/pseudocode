/*
 * XREFs of ?QueryContinue@CQueueItem@@UAGJXZ @ 0x69C1C110
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CQueueItem::QueryContinue(CQueueItem *this)
{
  return (*(int (__thiscall **)(_DWORD, char *))(*((_DWORD *)this - 1) + 24))(
           *(_DWORD *)(*((_DWORD *)this - 1) + 24),
           (char *)this - 4);
}
