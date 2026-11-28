/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aec31350d4d357eeffe11aa7b783a939___::Run @ 0x1020F6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AAEJXZ @ 0x1020FBC9 (-_FlushAndUploadErrors@CUploadQueueManager@@AAEJXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AAEJXZ @ 0x1020FE7D (-_FlushAndUploadUserEvents@CUploadQueueManager@@AAEJXZ.c)
 */

int __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aec31350d4d357eeffe11aa7b783a939___::Run(int a1)
{
  int result; // eax

  result = CUploadQueueManager::_FlushAndUploadUserEvents(*(CUploadQueueManager **)(a1 + 12));
  if ( result >= 0 )
    return CUploadQueueManager::_FlushAndUploadErrors(*(CUploadQueueManager **)(a1 + 12));
  return result;
}
