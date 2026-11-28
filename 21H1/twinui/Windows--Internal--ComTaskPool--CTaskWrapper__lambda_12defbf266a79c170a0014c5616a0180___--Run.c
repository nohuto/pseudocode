/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_12defbf266a79c170a0014c5616a0180___::Run @ 0x101FCD00
 * Callers:
 *     <none>
 * Callees:
 *     ?EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QAEJPBG00W4UI_LAYOUT_ACTION@@PAUIObjectArray@@@Z @ 0x1020F529 (-EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QAEJPBG00W4UI_LAYOUT_ACTION@@PAUIObjectArray@.c)
 */

int __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_12defbf266a79c170a0014c5616a0180___::Run(_DWORD *a1)
{
  return CUploadQueueManager::EnqueueSuggestionLayoutEvent(*(_DWORD *)(a1[4] + 300), a1[5], a1[9], a1[13], a1, a1[20]);
}
