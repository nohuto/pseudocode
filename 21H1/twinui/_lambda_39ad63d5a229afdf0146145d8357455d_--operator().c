/*
 * XREFs of _lambda_39ad63d5a229afdf0146145d8357455d_::operator() @ 0x101F5E2D
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_39ad63d5a229afdf0146145d8357455d___::Run @ 0x101FCE00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_39ad63d5a229afdf0146145d8357455d___--Run.c)
 * Callees:
 *     _McTemplateU0qzqz_EventWriteTransfer@24 @ 0x101FF2AD (_McTemplateU0qzqz_EventWriteTransfer@24.c)
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QAEJPBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1020F3B4 (-EnqueueLayoutEvent@CUploadQueueManager@@QAEJPBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 */

int __thiscall lambda_39ad63d5a229afdf0146145d8357455d_::operator()(_DWORD *this)
{
  int result; // eax

  result = CUploadQueueManager::EnqueueLayoutEvent(*(_DWORD *)(*this + 300), this[1], this[8], 2, 1);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    return McTemplateU0qzqz_EventWriteTransfer(result, this[1], 2, this[8]);
  return result;
}
