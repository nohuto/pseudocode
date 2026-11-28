/*
 * XREFs of ?_FlushDelayNotifications@CChangeNotify@@AEAAXXZ @ 0x1802A1FD4
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180077D40 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DSA_DeleteItem @ 0x1800B7FC0 (DSA_DeleteItem.c)
 *     DSA_GetItem @ 0x1800CAE70 (DSA_GetItem.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z @ 0x1802A1B60 (-_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z.c)
 *     ?_NotifyCallbacksOfNotification@CChangeNotify@@AEAAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1802A22D4 (-_NotifyCallbacksOfNotification@CChangeNotify@@AEAAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 */

void __fastcall CChangeNotify::_FlushDelayNotifications(CChangeNotify *this)
{
  struct _DSA *v2; // rcx
  LPVOID pitem[3]; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v5; // [rsp+48h] [rbp-20h]

  while ( 1 )
  {
    v2 = (struct _DSA *)*((_QWORD *)this + 21);
    if ( !(v2 ? *(_DWORD *)v2 : 0) )
      break;
    if ( DSA_GetItem(v2, 0, pitem) )
    {
      g_pfn_DSA_DeleteItem(*((HDSA *)this + 21), 0);
      CChangeNotify::_NotifyCallbacksOfNotification(
        this,
        (int)pitem[0],
        HIDWORD(pitem[0]),
        (const struct _ITEMIDLIST_ABSOLUTE *)pitem[1],
        (const struct _ITEMIDLIST_ABSOLUTE *)pitem[2],
        v5);
      _ClearNotificationCallbackInfo(pitem, 0LL);
    }
  }
}
