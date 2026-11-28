/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_291a14f4128bdd7816530eeff3259e89___::Run @ 0x101FCD50
 * Callers:
 *     <none>
 * Callees:
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QAEJPBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1020F3B4 (-EnqueueLayoutEvent@CUploadQueueManager@@QAEJPBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 */

int __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_291a14f4128bdd7816530eeff3259e89___::Run(int a1)
{
  return CUploadQueueManager::EnqueueLayoutEvent(
           *(_DWORD *)(*(_DWORD *)(a1 + 16) + 300),
           *(_DWORD *)(a1 + 20),
           L"Charm.Local,102.2",
           1,
           0);
}
