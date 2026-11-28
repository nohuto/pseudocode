/*
 * XREFs of ?s_UpdatePublishedItems@CPublishedItemsService@@CGKPAX@Z @ 0x69BA37F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     _IUnknown_ResolveItem@12 @ 0x69A866E2 (_IUnknown_ResolveItem@12.c)
 *     _SHChangeNotifySuspendResume@16 @ 0x69AB5020 (_SHChangeNotifySuspendResume@16.c)
 *     _CWSDPublisher_CreateInstance@12 @ 0x69B914C0 (_CWSDPublisher_CreateInstance@12.c)
 *     ?PublishUsersFoldersToSelf@@YGX_N@Z @ 0x69CECD27 (-PublishUsersFoldersToSelf@@YGX_N@Z.c)
 */

unsigned int __thiscall CPublishedItemsService::s_UpdatePublishedItems(void *this, void *a2)
{
  LPITEMIDLIST v2; // ecx
  HRESULT v3; // edi
  int v4; // esi
  bool v6; // [esp+0h] [ebp-2Ch]
  void *ppv; // [esp+Ch] [ebp-20h] BYREF
  PWSTR ppszPath; // [esp+10h] [ebp-1Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+14h] [ebp-18h] BYREF
  _BYTE v10[16]; // [esp+18h] [ebp-14h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
    WPP_SF_(
      15,
      (int)WPP_3583af3cfb7034e73bd7198dc638b6eb_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_PublishedItems_UpdatePublishedItemsThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  if ( SHGetKnownFolderPath(&FOLDERID_Profile, 0x4000u, 0, &ppszPath) >= 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
      WPP_SF_(
        16,
        (int)WPP_3583af3cfb7034e73bd7198dc638b6eb_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25));
    IsPathSharedW(ppszPath, 1);
    CoTaskMemFree(ppszPath);
  }
  v3 = SHCoInitialize();
  if ( v3 >= 0 )
  {
    if ( CWSDPublisher_CreateInstance(0, &_GUID_065e74c3_6872_44cb_b894_cfec1284f23f, &ppv) >= 0 )
    {
      IUnknown_ResolveItem(ppv, 0, 0);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    if ( (_BYTE)a2 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
        WPP_SF_(
          17,
          (int)WPP_3583af3cfb7034e73bd7198dc638b6eb_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 24),
          *((_DWORD *)WPP_GLOBAL_Control + 25));
      v4 = 0;
      ppidl = 0;
      if ( SHGetKnownFolderIDList(&FOLDERID_Libraries, 0, 0, &ppidl) >= 0 )
        v4 = SHChangeNotifySuspendResume(1, ppidl, 0, 0);
      PublishUsersFoldersToSelf(v6);
      v2 = ppidl;
      if ( ppidl )
      {
        if ( v4 )
        {
          SHChangeNotifySuspendResume(0, ppidl, 0, 0);
          v2 = ppidl;
        }
        CoTaskMemFree(v2);
      }
    }
    if ( !v3 )
      CoUninitialize();
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)v2,
      (const EVENT_DESCRIPTOR *)ShellTask_PublishedItems_UpdatePublishedItemsThread_Stop,
      (int)v2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  return 0;
}
