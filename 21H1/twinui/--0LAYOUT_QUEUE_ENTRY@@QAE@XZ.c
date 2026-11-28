/*
 * XREFs of ??0LAYOUT_QUEUE_ENTRY@@QAE@XZ @ 0x1020EF4C
 * Callers:
 *     ?EnqueueGroupLayoutEvent@CUploadQueueManager@@QAEJPBG0W4UI_LAYOUT_ACTION@@PAUIObjectArray@@@Z @ 0x1020F270 (-EnqueueGroupLayoutEvent@CUploadQueueManager@@QAEJPBG0W4UI_LAYOUT_ACTION@@PAUIObjectArray@@@Z.c)
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QAEJPBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1020F3B4 (-EnqueueLayoutEvent@CUploadQueueManager@@QAEJPBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 *     ?EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QAEJPBG00W4UI_LAYOUT_ACTION@@PAUIObjectArray@@@Z @ 0x1020F529 (-EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QAEJPBG00W4UI_LAYOUT_ACTION@@PAUIObjectArray@.c)
 * Callees:
 *     <none>
 */

LAYOUT_QUEUE_ENTRY *__thiscall LAYOUT_QUEUE_ENTRY::LAYOUT_QUEUE_ENTRY(LAYOUT_QUEUE_ENTRY *this)
{
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  return this;
}
