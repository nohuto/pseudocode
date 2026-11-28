/*
 * XREFs of ?_s_PublishMessageThreadProc@CWSDPublisher@@CGKPAX@Z @ 0x69B90D80
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?_TrayLoadInProc@@YGJABU_GUID@@W4LIPF_FLAGS@@@Z @ 0x69926EEC (-_TrayLoadInProc@@YGJABU_GUID@@W4LIPF_FLAGS@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ??_GCPublishMessageAsyncContext@@QAEPAXI@Z @ 0x69B891FA (--_GCPublishMessageAsyncContext@@QAEPAXI@Z.c)
 *     ?PublishToAllPublishers@@YGJPAUIPublicationServicesPublisher@@ABU_GUID@@PAUIObjectCollection@@PBG@Z @ 0x69B8C903 (-PublishToAllPublishers@@YGJPAUIPublicationServicesPublisher@@ABU_GUID@@PAUIObjectCollection@@PB.c)
 *     _IsFileSharingOnForPrivateProfile @ 0x69B8F169 (_IsFileSharingOnForPrivateProfile.c)
 */

unsigned int __userpurge CWSDPublisher::_s_PublishMessageThreadProc@<eax>(
        int a1@<ecx>,
        struct IObjectCollection *a2@<ebx>,
        int a3@<esi>,
        struct _GUID **a4)
{
  unsigned int v4; // ecx
  HRESULT v5; // eax
  int v6; // eax
  const unsigned __int16 *v8; // [esp+0h] [ebp-20h]
  LPVOID ppv; // [esp+4h] [ebp-1Ch] BYREF
  struct IPublicationServicesPublisher *v10; // [esp+8h] [ebp-18h] BYREF
  _BYTE v11[16]; // [esp+Ch] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      (const EVENT_DESCRIPTOR *)ShellTask_WSDPublisher_PublishMessageThread_Start,
      a1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
    WPP_SF_(
      160,
      (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25));
  if ( CoInitializeEx(0, 6u) >= 0 )
  {
    if ( IsFileSharingOnForPrivateProfile((int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids) )
    {
      v5 = CoCreateInstance(&CLSID_PublicationServices, 0, 1u, &_GUID_6feba27b_4c2e_4f9f_a5b0_ea0f5ceebfa2, &ppv);
      if ( v5 < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
          WPP_SF_d(
            162,
            (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 24),
            *((_DWORD *)WPP_GLOBAL_Control + 25),
            v5);
      }
      else
      {
        if ( (*(int (__thiscall **)(_DWORD, struct _GUID *, GUID *, struct IPublicationServicesPublisher **, int))a4[4]->Data1)(
               *(_DWORD *)a4[4]->Data1,
               a4[4],
               &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               &v10,
               a3) >= 0 )
        {
          v6 = PublishToAllPublishers((unsigned int)a4, (const unsigned __int16 *)ppv, v10, a4[5], a2, v8);
          if ( v6 < 0 )
          {
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
            {
              WPP_SF_d(
                161,
                (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
                *((_DWORD *)WPP_GLOBAL_Control + 24),
                *((_DWORD *)WPP_GLOBAL_Control + 25),
                v6);
            }
          }
          else
          {
            _TrayLoadInProc(&CLSID_PublishedItemsSSO, 3u);
          }
          (*(void (__thiscall **)(_DWORD, struct IPublicationServicesPublisher *))(*(_DWORD *)v10 + 8))(
            *(_DWORD *)(*(_DWORD *)v10 + 8),
            v10);
        }
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
    }
    else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
    {
      WPP_SF_(
        163,
        (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25));
    }
    CoUninitialize();
  }
  if ( a4 )
    CPublishMessageAsyncContext::`scalar deleting destructor'((CPublishMessageAsyncContext *)a4, v4);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      (const EVENT_DESCRIPTOR *)ShellTask_WSDPublisher_PublishMessageThread_Stop,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  return 0;
}
