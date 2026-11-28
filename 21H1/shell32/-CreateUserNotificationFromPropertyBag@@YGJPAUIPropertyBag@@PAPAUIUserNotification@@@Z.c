/*
 * XREFs of ?CreateUserNotificationFromPropertyBag@@YGJPAUIPropertyBag@@PAPAUIUserNotification@@@Z @ 0x69B5C230
 * Callers:
 *     ?ShowLegacyBalloonReminders@CPostBootReminder@@AAEJXZ @ 0x6996B3A5 (-ShowLegacyBalloonReminders@CPostBootReminder@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SetBalloonIconFromPropertyBag@@YGJPAUIPropertyBag@@PAUIUserNotification@@@Z @ 0x69B5CCA2 (-SetBalloonIconFromPropertyBag@@YGJPAUIPropertyBag@@PAUIUserNotification@@@Z.c)
 *     ?SetBalloonInfoFromPropertyBag@@YGJPAUIPropertyBag@@PAUIUserNotification@@@Z @ 0x69B5CD6B (-SetBalloonInfoFromPropertyBag@@YGJPAUIPropertyBag@@PAUIUserNotification@@@Z.c)
 *     ?SetBalloonRetryFromPropertyBag@@YGJPAUIPropertyBag@@PAUIUserNotification@@@Z @ 0x69B5CE82 (-SetBalloonRetryFromPropertyBag@@YGJPAUIPropertyBag@@PAUIUserNotification@@@Z.c)
 *     _CUserNotification_CreateInstance@12 @ 0x69B92CF0 (_CUserNotification_CreateInstance@12.c)
 */

int __fastcall CreateUserNotificationFromPropertyBag(int a1, _DWORD *a2)
{
  int Instance; // edi
  void *v4; // eax
  struct IPropertyBag *v6; // [esp+0h] [ebp-24h]
  struct IPropertyBag *v7; // [esp+0h] [ebp-24h]
  struct IPropertyBag *v8; // [esp+0h] [ebp-24h]
  struct IUserNotification *v9; // [esp+4h] [ebp-20h]
  struct IUserNotification *v10; // [esp+4h] [ebp-20h]
  struct IUserNotification *v11; // [esp+4h] [ebp-20h]
  void *ppv[5]; // [esp+10h] [ebp-14h] BYREF

  *a2 = 0;
  ppv[0] = 0;
  ppv[4] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  Instance = CUserNotification_CreateInstance(0, &_GUID_ba9711ba_5893_4787_a7e1_41277151550b, ppv);
  if ( Instance >= 0 )
  {
    Instance = SetBalloonInfoFromPropertyBag(v6, v9);
    if ( Instance >= 0 )
    {
      SetBalloonRetryFromPropertyBag(v7, v10);
      SetBalloonIconFromPropertyBag(v8, v11);
      v4 = ppv[0];
      if ( ppv[0] )
      {
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv[0] + 4))(*(_DWORD *)(*(_DWORD *)ppv[0] + 4), ppv[0]);
        v4 = ppv[0];
      }
      *a2 = v4;
    }
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  return Instance;
}
