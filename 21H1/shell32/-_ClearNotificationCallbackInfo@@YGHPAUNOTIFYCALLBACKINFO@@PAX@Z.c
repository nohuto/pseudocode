/*
 * XREFs of ?_ClearNotificationCallbackInfo@@YGHPAUNOTIFYCALLBACKINFO@@PAX@Z @ 0x69AB4690
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x699404E0 (-NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_FlushDelayNotifications@CChangeNotify@@AAEXXZ @ 0x69AB4AA6 (-_FlushDelayNotifications@CChangeNotify@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall _ClearNotificationCallbackInfo(LPVOID *p, void *pData)
{
  if ( p )
  {
    CoTaskMemFree(p[2]);
    CoTaskMemFree(p[3]);
    *p = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
  }
  return 1;
}
