/*
 * XREFs of ?_FlushDelayNotifications@CChangeNotify@@AAEXXZ @ 0x69AB4AA6
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SGJPAUHWND__@@IIJ@Z @ 0x6993CD00 (-s_WndProc@CChangeNotify@@SGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     _DSA_GetItem@12 @ 0x69963250 (_DSA_GetItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ClearNotificationCallbackInfo@@YGHPAUNOTIFYCALLBACKINFO@@PAX@Z @ 0x69AB4690 (-_ClearNotificationCallbackInfo@@YGHPAUNOTIFYCALLBACKINFO@@PAX@Z.c)
 *     ?_NotifyCallbacksOfNotification@CChangeNotify@@AAEXJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x69AB4BB5 (-_NotifyCallbacksOfNotification@CChangeNotify@@AAEXJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 */

void __thiscall CChangeNotify::_FlushDelayNotifications(CChangeNotify *this)
{
  struct _DSA *v2; // eax
  LPVOID pitem[5]; // [esp+8h] [ebp-18h] BYREF

  while ( 1 )
  {
    v2 = (struct _DSA *)*((_DWORD *)this + 23);
    if ( !(v2 ? *(_DWORD *)v2 : 0) )
      break;
    if ( DSA_GetItem(v2, 0, pitem) )
    {
      DSA_DeleteItem(*((HDSA *)this + 23), 0);
      CChangeNotify::_NotifyCallbacksOfNotification(
        this,
        (int)pitem[0],
        (unsigned int)pitem[1],
        (const struct _ITEMIDLIST_ABSOLUTE *)pitem[2],
        (const struct _ITEMIDLIST_ABSOLUTE *)pitem[3],
        (unsigned int)pitem[4]);
      _ClearNotificationCallbackInfo(pitem, 0);
    }
  }
}
