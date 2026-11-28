/*
 * XREFs of ?ResumeNotificationsAndFireUpdateDir@CCachedFolderPath@@UAGJH@Z @ 0x69BE5A40
 * Callers:
 *     <none>
 * Callees:
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     _SHChangeNotifySuspendResume@16 @ 0x69AB5020 (_SHChangeNotifySuspendResume@16.c)
 */

int __stdcall CCachedFolderPath::ResumeNotificationsAndFireUpdateDir(ITEMIDLIST **this, int a2)
{
  if ( *((_BYTE *)this + 28) )
  {
    SHChangeNotifySuspendResume(0, this[6], 1, 0);
    SHChangeNotify(4096, a2 != 0 ? 0x23000 : 0, this[6], 0);
    *((_BYTE *)this + 28) = 0;
  }
  return 0;
}
