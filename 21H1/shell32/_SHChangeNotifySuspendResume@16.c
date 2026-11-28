/*
 * XREFs of _SHChangeNotifySuspendResume@16 @ 0x69AB5020
 * Callers:
 *     ?ExecuteFormat@CFormatEngine@@QAEXHW4_FMIFS_MEDIA_TYPE@@PBGP6GEW4_FMIFS_PACKET_TYPE@@KPAX@Z@Z @ 0x69A6894F (-ExecuteFormat@CFormatEngine@@QAEXHW4_FMIFS_MEDIA_TYPE@@PBGP6GEW4_FMIFS_PACKET_TYPE@@KPAX@Z@Z.c)
 *     ?Eject@CMtPtLocal@@UAEJPAUHWND__@@@Z @ 0x69B55B90 (-Eject@CMtPtLocal@@UAEJPAUHWND__@@@Z.c)
 *     ?EncryptionWarningDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69B6B460 (-EncryptionWarningDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IAEHPBGPAUHWND__@@PAH@Z @ 0x69B757E7 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IAEHPBGPAUHWND__@@PAH@Z.c)
 *     ?s_UpdatePublishedItems@CPublishedItemsService@@CGKPAX@Z @ 0x69BA37F0 (-s_UpdatePublishedItems@CPublishedItemsService@@CGKPAX@Z.c)
 *     ?ConditionalSuspendChangeNotifications@CCachedFolderPath@@UAGJHW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z @ 0x69BE4A40 (-ConditionalSuspendChangeNotifications@CCachedFolderPath@@UAGJHW4CACHEDFOLDER_SUSPEND_CHANGE_NOT.c)
 *     ?ResumeNotificationsAndFireUpdateDir@CCachedFolderPath@@UAGJH@Z @ 0x69BE5A40 (-ResumeNotificationsAndFireUpdateDir@CCachedFolderPath@@UAGJH@Z.c)
 *     ?_ChangeNotifySuspendResume@CLibrarySaveOperation@@AAEXH@Z @ 0x69CA45AD (-_ChangeNotifySuspendResume@CLibrarySaveOperation@@AAEXH@Z.c)
 * Callees:
 *     __SCNGetWindow@4 @ 0x69913623 (__SCNGetWindow@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SuspendResumeDesktop@@YGHPAUHWND__@@KPBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z @ 0x69AB43E2 (-SuspendResumeDesktop@@YGHPAUHWND__@@KPBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z.c)
 *     ?TransmitSuspendResume@@YGHPAUHWND__@@KPBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z @ 0x69AB453B (-TransmitSuspendResume@@YGHPAUHWND__@@KPBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z.c)
 */

int __stdcall SHChangeNotifySuspendResume(int a1, ITEMIDLIST *a2, int a3, int a4)
{
  int v4; // esi
  HWND v5; // eax
  unsigned int v6; // ebx
  char *v9; // [esp+Ch] [ebp-Ch]
  DWORD dwProcessId; // [esp+10h] [ebp-8h] BYREF

  v4 = 0;
  v5 = (HWND)_SCNGetWindow(0);
  v9 = (char *)v5;
  if ( v5 )
  {
    v6 = a1 != 0;
    if ( a3 )
      v6 |= 2u;
    GetWindowThreadProcessId(v5, &dwProcessId);
    if ( a2 && a2->mkid.cb )
      return TransmitSuspendResume(v9, dwProcessId, &a2->mkid.cb, v6);
    else
      return SuspendResumeDesktop((int)v9, dwProcessId, a2, v6);
  }
  return v4;
}
