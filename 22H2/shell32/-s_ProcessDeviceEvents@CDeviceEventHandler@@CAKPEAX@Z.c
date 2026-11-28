/*
 * XREFs of ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x1802C5760
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x180078E50 (-SHCoInitialize@@YAJXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     SHCLSIDFromString @ 0x18009F530 (SHCLSIDFromString.c)
 *     DPA_DeletePtr @ 0x1800B3C70 (DPA_DeletePtr.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800C2F10 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801FACFC (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801FAD28 (WPP_SF_d.c)
 *     WPP_SF_SS @ 0x1801FB0B4 (WPP_SF_SS.c)
 *     ??_GCDeviceEventInfo@@UEAAPEAXI@Z @ 0x1802BDCC0 (--_GCDeviceEventInfo@@UEAAPEAXI@Z.c)
 *     ?ClearDeviceStage@@YAJPEBG@Z @ 0x1802BE0AC (-ClearDeviceStage@@YAJPEBG@Z.c)
 *     ?Destroy@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x1802BE55C (-Destroy@-$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ.c)
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x1802C0EC0 (-Release@CAutoplayDeviceData@@QEAAKXZ.c)
 *     ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z @ 0x1802C4F24 (-s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z.c)
 *     ?s_HandlePossibleDXPDeviceInterfaceRemoval@CDeviceEventHandler@@CAJPEBG@Z @ 0x1802C5294 (-s_HandlePossibleDXPDeviceInterfaceRemoval@CDeviceEventHandler@@CAJPEBG@Z.c)
 *     ?_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z @ 0x18036DCE8 (-_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z.c)
 *     ?AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x18045CE3C (-AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z.c)
 *     ?GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z @ 0x18045D0E4 (-GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z.c)
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z @ 0x18045D220 (-RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z.c)
 *     ?SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z @ 0x18045D2B0 (-SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDeviceEventHandler::s_ProcessDeviceEvents(__int64 a1, __int64 a2, __int64 a3)
{
  HANDLE CurrentThread; // rax
  DWORD ThreadId; // r13d
  unsigned int v5; // ebx
  int v6; // ecx
  __int64 v7; // r8
  int v8; // edi
  DWORD TickCount; // ebx
  int v10; // ecx
  char *v11; // rsi
  int v12; // ebx
  int RecommededAndRegisteredApps; // edi
  CAutoplayDeviceDataManager *v14; // rcx
  int v15; // eax
  SHORT AsyncKeyState; // ax
  int v17; // r8d
  struct IAutoPlayUI *v18; // rbx
  CPublishedItemsService *v19; // rcx
  unsigned __int16 v20; // dx
  int v21; // r9d
  int v23[2]; // [rsp+58h] [rbp-B0h] BYREF
  CAutoplayDeviceData *v24; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+68h] [rbp-A0h]
  unsigned __int16 *v26; // [rsp+70h] [rbp-98h] BYREF
  struct IAutoPlayUI *v27; // [rsp+78h] [rbp-90h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-88h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp-80h] BYREF
  DWORD pcbData; // [rsp+90h] [rbp-78h] BYREF
  DWORD pdwType; // [rsp+94h] [rbp-74h] BYREF
  CLSID pclsid; // [rsp+98h] [rbp-70h] BYREF
  OLECHAR sz[40]; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR pvData[264]; // [rsp+F8h] [rbp-10h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &ShellTask_AutoPlay_ProcessDevicesEventsThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pclsid);
  CurrentThread = GetCurrentThread();
  ThreadId = GetThreadId(CurrentThread);
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CDeviceEventHandler::s_csAutoplayPrompt);
  v5 = CDeviceEventHandler::s_dwThreadIDQueueOwner;
  if ( !CDeviceEventHandler::s_dwThreadIDQueueOwner )
  {
    if ( CDeviceEventHandler::s_dpaDeviceInterfaceEvents )
      v6 = *(_DWORD *)CDeviceEventHandler::s_dpaDeviceInterfaceEvents;
    else
      v6 = 0;
    if ( v6 > 0 )
      v5 = ThreadId;
    CDeviceEventHandler::s_dwThreadIDQueueOwner = v5;
  }
  LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
  if ( v5 == ThreadId )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x24u,
        (__int64)&WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids,
        ThreadId);
    }
    LODWORD(v25) = SHCoInitialize();
    if ( (int)v25 >= 0 )
    {
      v8 = 1;
      v23[1] = 1;
      while ( 1 )
      {
        TickCount = GetTickCount();
        while ( 1 )
        {
          v10 = CDeviceEventHandler::s_dpaDeviceInterfaceEvents
              ? *(_DWORD *)CDeviceEventHandler::s_dpaDeviceInterfaceEvents
              : 0;
          if ( v10 || GetTickCount() - TickCount >= 0xC8 )
            break;
          Sleep(0x19u);
        }
        CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CDeviceEventHandler::s_csAutoplayPrompt);
        v11 = (char *)g_pfn_DPA_DeletePtr(CDeviceEventHandler::s_dpaDeviceInterfaceEvents, 0);
        if ( !v11 )
        {
          v8 = 0;
          v23[1] = 0;
          CDeviceEventHandler::s_dwThreadIDQueueOwner = 0;
          CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::Destroy();
        }
        LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
        if ( !v11 )
          goto LABEL_63;
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_SS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x25u,
            (__int64)&WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids,
            *((const wchar_t **)v11 + 6),
            *((_QWORD *)v11 + 3));
        }
        v12 = 1;
        if ( CompareStringOrdinal(*((LPCWCH *)v11 + 6), -1, L"DeviceRemoval", -1, 1) == 2 )
        {
          CDeviceEventHandler::s_HandlePossibleDXPDeviceInterfaceRemoval(*((LPCWCH *)v11 + 3));
        }
        else if ( CompareStringOrdinal(*((LPCWCH *)v11 + 6), -1, L"DeviceArrival", -1, 1) == 2 )
        {
          LODWORD(ppv) = 1;
          v23[0] = 0;
          pcbData = 0;
          pv = 0LL;
          v26 = 0LL;
          RecommededAndRegisteredApps = 0;
          if ( StringFromGUID2((const GUID *const)(v11 + 8), sz, 39) )
            RecommededAndRegisteredApps = _GetRecommededAndRegisteredApps(sz, &v26, (int *)&pcbData);
          if ( RecommededAndRegisteredApps >= 0 )
          {
            ClearDeviceStage(*((const unsigned __int16 **)v11 + 3));
          }
          else
          {
            RecommededAndRegisteredApps = CDeviceEventHandler::s_ConditionallyLaunchDXP(
                                            (struct _GUID *)(v11 + 8),
                                            *((LPCWSTR *)v11 + 3),
                                            *((unsigned int *)v11 + 10),
                                            (int *)&ppv,
                                            v23,
                                            (LPWSTR *)&pv);
            v12 = (int)ppv;
          }
          if ( RecommededAndRegisteredApps < 0 )
            goto LABEL_59;
          if ( v12 && !*((_DWORD *)v11 + 10) )
          {
            if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x26u,
                (__int64)&WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids);
            }
            CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
            v15 = CAutoplayDeviceDataManager::AddDeviceData(
                    v14,
                    *((const unsigned __int16 **)v11 + 3),
                    (const struct _GUID *)(v11 + 8),
                    &v24);
            RecommededAndRegisteredApps = v15;
            if ( v15 >= 0 )
            {
              memset_0(pvData, 0, 0x208uLL);
              pcbData = 520;
              RecommededAndRegisteredApps = SHGetValueW(
                                              HKEY_LOCAL_MACHINE,
                                              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
                                              0LL,
                                              &pdwType,
                                              pvData,
                                              &pcbData);
              if ( RecommededAndRegisteredApps >= 0 )
              {
                ppv = 0LL;
                SHCLSIDFromString(pvData, &pclsid);
                RecommededAndRegisteredApps = CoCreateInstance(
                                                &pclsid,
                                                0LL,
                                                1u,
                                                &GUID_4d0bbc56_877f_463a_8252_8853f813470f,
                                                &ppv);
                if ( RecommededAndRegisteredApps >= 0 )
                {
                  RecommededAndRegisteredApps = CAutoplayDeviceData::SetUI(v24, (struct IAutoPlayUI *)ppv);
                  if ( RecommededAndRegisteredApps >= 0 )
                  {
                    AsyncKeyState = GetAsyncKeyState(16);
                    v17 = 0;
                    if ( AsyncKeyState < 0 )
                      v17 = 33;
                    RecommededAndRegisteredApps = (*(__int64 (__fastcall **)(LPVOID, __int64 *, char *, _QWORD, int, int, _QWORD, unsigned __int16 *, LPVOID))(*(_QWORD *)ppv + 32LL))(
                                                    ppv,
                                                    &g_AutoplayDeviceDataManager,
                                                    v11 + 8,
                                                    *((_QWORD *)v11 + 3),
                                                    v17,
                                                    v23[0],
                                                    *((_QWORD *)v11 + 4),
                                                    v26,
                                                    pv);
                    if ( RecommededAndRegisteredApps < 0 )
                      CAutoplayDeviceDataManager::RemoveUI(
                        (CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager,
                        *((LPCWSTR *)v11 + 3));
                  }
                }
                ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
              }
              goto LABEL_55;
            }
            if ( v15 == -2147024713 )
            {
              RecommededAndRegisteredApps = CAutoplayDeviceData::GetUI(v24, &v27);
              if ( RecommededAndRegisteredApps >= 0 )
              {
                v18 = v27;
                (*(void (__fastcall **)(struct IAutoPlayUI *, _QWORD))(*(_QWORD *)v27 + 104LL))(
                  v27,
                  *((_QWORD *)v11 + 3));
                (*(void (__fastcall **)(struct IAutoPlayUI *))(*(_QWORD *)v18 + 16LL))(v18);
              }
LABEL_55:
              CAutoplayDeviceData::Release(v24);
            }
            LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
          }
          if ( RecommededAndRegisteredApps < 0 )
          {
LABEL_59:
            if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x27u,
                (__int64)&WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids,
                RecommededAndRegisteredApps);
            }
          }
          CoTaskMemFree(pv);
          CoTaskMemFree(v26);
        }
        CDeviceEventInfo::`scalar deleting destructor'((LPVOID *)v11, 1);
        v8 = v23[1];
LABEL_63:
        if ( !v8 )
        {
          if ( !(_DWORD)v25 )
            CoUninitialize();
          break;
        }
      }
    }
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v20 = 40;
      v21 = ThreadId;
LABEL_73:
      WPP_SF_d(*((_QWORD *)v19 + 2), v20, (__int64)&WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids, v21);
    }
  }
  else if ( v5 )
  {
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v20 = 41;
      v21 = v5;
      goto LABEL_73;
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)&pclsid,
      &ShellTask_AutoPlay_ProcessDevicesEventsThread_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pclsid);
  return 1LL;
}
