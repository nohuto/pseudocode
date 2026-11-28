/*
 * XREFs of ??0IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@QAE@W4IHM_NOTIFICATION_TYPE@@PBUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x1014121B
 * Callers:
 *     ?_QueueNotification@CInputHostLayout@@AAEJPBUIHM_NOTIFICATION_DATA@@@Z @ 0x100ACA69 (-_QueueNotification@CInputHostLayout@@AAEJPBUIHM_NOTIFICATION_DATA@@@Z.c)
 * Callees:
 *     <none>
 */

char *__thiscall IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA::IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA(
        char *this,
        int a2,
        RECT *lprcSrc,
        int a4,
        RECT *a5,
        RECT *a6)
{
  *(_DWORD *)this = a2;
  *((_DWORD *)this + 13) = a4;
  CopyRect((LPRECT)(this + 4), lprcSrc);
  CopyRect((LPRECT)(this + 20), a5);
  CopyRect((LPRECT)(this + 36), a6);
  return this;
}
