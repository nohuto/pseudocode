/*
 * XREFs of ?s_UpdatePublishedItems@CPublishedItemsService@@CAKPEAX@Z @ 0x1803D0400
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x180078E50 (-SHCoInitialize@@YAJXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801FACFC (WPP_SF_.c)
 *     IUnknown_ResolveItem @ 0x18026779C (IUnknown_ResolveItem.c)
 *     SHChangeNotifySuspendResume @ 0x1802A2860 (SHChangeNotifySuspendResume.c)
 *     CWSDPublisher_CreateInstance @ 0x1803BAA40 (CWSDPublisher_CreateInstance.c)
 *     ?PublishUsersFoldersToSelf@@YAX_N@Z @ 0x18057A8A0 (-PublishUsersFoldersToSelf@@YAX_N@Z.c)
 */

__int64 __fastcall CPublishedItemsService::s_UpdatePublishedItems(void *a1, __int64 a2, __int64 a3)
{
  char v3; // bl
  CPublishedItemsService *v4; // rcx
  LPITEMIDLIST v5; // rcx
  HRESULT v6; // edi
  __int64 v7; // r8
  int v8; // ebx
  bool v9; // cl
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-30h] BYREF
  PWSTR ppszPath; // [rsp+38h] [rbp-28h] BYREF
  void *v13[2]; // [rsp+40h] [rbp-20h] BYREF

  v3 = (char)a1;
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xFu, (__int64)&WPP_3583af3cfb7034e73bd7198dc638b6eb_Traceguids);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)v4,
      &ShellTask_PublishedItems_UpdatePublishedItemsThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  if ( SHGetKnownFolderPath(&FOLDERID_Profile, 0x4000u, 0LL, &ppszPath) >= 0 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x10u, (__int64)&WPP_3583af3cfb7034e73bd7198dc638b6eb_Traceguids);
    }
    IsPathSharedW(ppszPath, 1LL);
    CoTaskMemFree(ppszPath);
  }
  v6 = SHCoInitialize();
  if ( v6 >= 0 )
  {
    if ( (int)CWSDPublisher_CreateInstance(0LL, &GUID_065e74c3_6872_44cb_b894_cfec1284f23f, v13) >= 0 )
    {
      IUnknown_ResolveItem((__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v13[0], 0LL, 0LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13[0] + 16LL))(v13[0]);
    }
    if ( v3 )
    {
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x11u, (__int64)&WPP_3583af3cfb7034e73bd7198dc638b6eb_Traceguids);
      }
      v8 = 0;
      ppidl = 0LL;
      if ( SHGetKnownFolderIDList(&FOLDERID_Libraries, 0, 0LL, &ppidl) >= 0 )
        v8 = SHChangeNotifySuspendResume(1, (const struct _ITEMIDLIST_ABSOLUTE *)ppidl, 0);
      PublishUsersFoldersToSelf(v9);
      v5 = ppidl;
      if ( ppidl )
      {
        if ( v8 )
        {
          SHChangeNotifySuspendResume(0, (const struct _ITEMIDLIST_ABSOLUTE *)ppidl, 0);
          v5 = ppidl;
        }
        CoTaskMemFree(v5);
      }
    }
    if ( !v6 )
      CoUninitialize();
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)v5,
      &ShellTask_PublishedItems_UpdatePublishedItemsThread_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  return 0LL;
}
