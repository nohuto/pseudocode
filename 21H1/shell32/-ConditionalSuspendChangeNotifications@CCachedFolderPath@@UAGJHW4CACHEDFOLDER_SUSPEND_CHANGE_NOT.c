/*
 * XREFs of ?ConditionalSuspendChangeNotifications@CCachedFolderPath@@UAGJHW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z @ 0x69BE4A40
 * Callers:
 *     <none>
 * Callees:
 *     _SHChangeNotifySuspendResume@16 @ 0x69AB5020 (_SHChangeNotifySuspendResume@16.c)
 *     ?_EnsureIDList@CCachedFolderPath@@AAEJW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z @ 0x69BE645A (-_EnsureIDList@CCachedFolderPath@@AAEJW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z.c)
 */

int __stdcall CCachedFolderPath::ConditionalSuspendChangeNotifications(int a1, int a2, int a3)
{
  int result; // eax
  bool v4; // al

  result = 1;
  if ( a2 )
  {
    result = CCachedFolderPath::_EnsureIDList(a1, a3);
    if ( result >= 0 )
    {
      v4 = SHChangeNotifySuspendResume(1, *(ITEMIDLIST **)(a1 + 24), 1, 0) != 0;
      *(_BYTE *)(a1 + 28) = v4;
      return !v4;
    }
  }
  return result;
}
