/*
 * XREFs of ??1CRetryTimerRegistration@@QAE@XZ @ 0x1020EF68
 * Callers:
 *     ??1CUploadQueueManager@@EAE@XZ @ 0x1020EFBB (--1CUploadQueueManager@@EAE@XZ.c)
 *     ?_ClearTimer@CUploadQueueManager@@AAEX_N@Z @ 0x1020FA7A (-_ClearTimer@CUploadQueueManager@@AAEX_N@Z.c)
 *     ?_ScheduleRetryTimer@CUploadQueueManager@@AAEJXZ @ 0x10210359 (-_ScheduleRetryTimer@CUploadQueueManager@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CRetryTimerRegistration::~CRetryTimerRegistration(CRetryTimerRegistration *this)
{
  BiPtDisassociateWorkItem((char *)this + 52, 0);
  SebDeleteEvent(*((_DWORD *)this + 5), *((_DWORD *)this + 6), *((_DWORD *)this + 7), *((_DWORD *)this + 8), 0);
  SebDeleteEvent(*((_DWORD *)this + 9), *((_DWORD *)this + 10), *((_DWORD *)this + 11), *((_DWORD *)this + 12), 0);
  TbDeleteEvent(0, *((_DWORD *)this + 1), *((_DWORD *)this + 2), *((_DWORD *)this + 3), *((_DWORD *)this + 4));
}
