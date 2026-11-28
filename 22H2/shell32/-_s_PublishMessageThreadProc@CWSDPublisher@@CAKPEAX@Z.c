/*
 * XREFs of ?_s_PublishMessageThreadProc@CWSDPublisher@@CAKPEAX@Z @ 0x1803BA180
 * Callers:
 *     <none>
 * Callees:
 *     ?_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z @ 0x180054C34 (-_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801FACFC (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801FAD28 (WPP_SF_d.c)
 *     ??_GCPublishMessageAsyncContext@@QEAAPEAXI@Z @ 0x1803B0C30 (--_GCPublishMessageAsyncContext@@QEAAPEAXI@Z.c)
 *     ?PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@@PEBG@Z @ 0x1803B4E1C (-PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@.c)
 *     _IsFileSharingOnForPrivateProfile @ 0x1803B7F18 (_IsFileSharingOnForPrivateProfile.c)
 */

__int64 __fastcall CWSDPublisher::_s_PublishMessageThreadProc(struct _GUID *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  HRESULT Instance; // eax
  int v7; // eax
  struct IObjectCollection *v9; // [rsp+30h] [rbp-28h] BYREF
  struct IPublicationServicesPublisher *ppv[2]; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_WSDPublisher_PublishMessageThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)ppv);
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xA0u, (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids);
  }
  if ( CoInitializeEx(0LL, 6u) >= 0 )
  {
    if ( IsFileSharingOnForPrivateProfile() )
    {
      Instance = CoCreateInstance(
                   &CLSID_PublicationServices,
                   0LL,
                   1u,
                   &GUID_6feba27b_4c2e_4f9f_a5b0_ea0f5ceebfa2,
                   (LPVOID *)ppv);
      if ( Instance < 0 )
      {
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0xA2u,
            (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
            Instance);
        }
      }
      else
      {
        if ( (***(int (__fastcall ****)(_QWORD, GUID *, struct IObjectCollection **))&a1[1].Data1)(
               *(_QWORD *)&a1[1].Data1,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               &v9) >= 0 )
        {
          v7 = PublishToAllPublishers(ppv[0], a1, v9, *(unsigned __int16 **)a1[1].Data4);
          if ( v7 < 0 )
          {
            if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 12),
                0xA1u,
                (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
                v7);
            }
          }
          else
          {
            _TrayLoadInProc((__int128 *)&CLSID_PublishedItemsSSO, 3);
          }
          ((void (__fastcall *)(struct IObjectCollection *))v9->lpVtbl->Release)(v9);
        }
        (*(void (__fastcall **)(struct IPublicationServicesPublisher *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
      }
    }
    else if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xA3u, (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids);
    }
    CoUninitialize();
  }
  if ( a1 )
    CPublishMessageAsyncContext::`scalar deleting destructor'((CPublishMessageAsyncContext *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      &ShellTask_WSDPublisher_PublishMessageThread_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)ppv);
  return 0LL;
}
