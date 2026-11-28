/*
 * XREFs of ?OnListenedEvent@EDPNotificationHost@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18035CDD0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18000A76C (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_900d0d1139b304fce84d2c32c5c2bf83___ @ 0x18035C4CC (Windows--Internal--ComTaskPool--QueueTask__lambda_900d0d1139b304fce84d2c32c5c2bf83___.c)
 */

void __fastcall EDPNotificationHost::OnListenedEvent(
        EDPNotificationHost *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  __int64 (__fastcall *v4)(char *); // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
  {
    v4 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
    if ( operator==((_QWORD *)a3 + 1, &v4) )
    {
      Windows::Internal::ComTaskPool::QueueTask__lambda_900d0d1139b304fce84d2c32c5c2bf83___();
      *((_BYTE *)a3 + 16) = 1;
    }
  }
}
