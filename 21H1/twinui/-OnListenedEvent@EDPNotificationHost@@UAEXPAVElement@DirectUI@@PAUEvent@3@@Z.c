/*
 * XREFs of ?OnListenedEvent@EDPNotificationHost@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x10355CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x101A9B9B (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3ce6376d30c931f024c3b85f80d68658___ @ 0x103555AF (Windows--Internal--ComTaskPool--QueueTask__lambda_3ce6376d30c931f024c3b85f80d68658___.c)
 */

void __thiscall EDPNotificationHost::OnListenedEvent(
        EDPNotificationHost *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  int v3; // [esp+4h] [ebp-4h] BYREF

  if ( a3 )
  {
    v3 = DirectUI::TouchButton::Click;
    if ( operator==((_DWORD *)a3 + 1, &v3) )
    {
      Windows::Internal::ComTaskPool::QueueTask__lambda_3ce6376d30c931f024c3b85f80d68658___();
      *((_BYTE *)a3 + 8) = 1;
    }
  }
}
