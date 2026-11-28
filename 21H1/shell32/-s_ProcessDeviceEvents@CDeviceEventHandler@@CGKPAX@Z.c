/*
 * XREFs of ?s_ProcessDeviceEvents@CDeviceEventHandler@@CGKPAX@Z @ 0x69AD01A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCLSIDFromString@8 @ 0x698D8950 (_SHCLSIDFromString@8.c)
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _WPP_SF_SS@24 @ 0x69A3575C (_WPP_SF_SS@24.c)
 *     ??_ECDeviceEventInfo@@UAEPAXI@Z @ 0x69ACA070 (--_ECDeviceEventInfo@@UAEPAXI@Z.c)
 *     ?ClearDeviceStage@@YGJPBG@Z @ 0x69ACA508 (-ClearDeviceStage@@YGJPBG@Z.c)
 *     ?Destroy@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QAEHXZ @ 0x69ACA81A (-Destroy@-$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QAEHXZ.c)
 *     ?Release@CAutoplayDeviceData@@QAEKXZ @ 0x69ACC986 (-Release@CAutoplayDeviceData@@QAEKXZ.c)
 *     ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CGJABU_GUID@@PBGHPAH2PAPAG@Z @ 0x69ACFB9F (-s_ConditionallyLaunchDXP@CDeviceEventHandler@@CGJABU_GUID@@PBGHPAH2PAPAG@Z.c)
 *     ?s_HandlePossibleDXPDeviceInterfaceRemoval@CDeviceEventHandler@@CGJPBG@Z @ 0x69ACFE02 (-s_HandlePossibleDXPDeviceInterfaceRemoval@CDeviceEventHandler@@CGJPBG@Z.c)
 *     ?_GetRecommededAndRegisteredApps@@YGJPBGPAPAGPAH@Z @ 0x69B526A9 (-_GetRecommededAndRegisteredApps@@YGJPBGPAPAGPAH@Z.c)
 *     ?AddDeviceData@CAutoplayDeviceDataManager@@QAEJPBGABU_GUID@@PAPAVCAutoplayDeviceData@@@Z @ 0x69C0EA94 (-AddDeviceData@CAutoplayDeviceDataManager@@QAEJPBGABU_GUID@@PAPAVCAutoplayDeviceData@@@Z.c)
 *     ?GetUI@CAutoplayDeviceData@@QAEJPAPAUIAutoPlayUI@@@Z @ 0x69C0EC97 (-GetUI@CAutoplayDeviceData@@QAEJPAPAUIAutoPlayUI@@@Z.c)
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UAGJPBG@Z @ 0x69C0ED40 (-RemoveUI@CAutoplayDeviceDataManager@@UAGJPBG@Z.c)
 *     ?SetUI@CAutoplayDeviceData@@QAEJPAUIAutoPlayUI@@@Z @ 0x69C0ED9D (-SetUI@CAutoplayDeviceData@@QAEJPAUIAutoPlayUI@@@Z.c)
 */

unsigned int __thiscall CDeviceEventHandler::s_ProcessDeviceEvents(void *this, void *a2)
{
  HANDLE CurrentThread; // eax
  DWORD ThreadId; // ebx
  unsigned int v4; // esi
  int v5; // eax
  int v6; // ebx
  DWORD TickCount; // esi
  int v8; // eax
  char *v9; // edi
  LSTATUS RecommededAndRegisteredApps; // ebx
  int v11; // esi
  int v12; // eax
  CAutoplayDeviceDataManager *v13; // ecx
  int v14; // eax
  int v15; // ebx
  struct IAutoPlayUI *v16; // edi
  size_t v18; // [esp-4h] [ebp-2CCh]
  int *v19; // [esp+4h] [ebp-2C4h]
  HRESULT v20; // [esp+10h] [ebp-2B8h]
  struct IAutoPlayUI *v21; // [esp+14h] [ebp-2B4h] BYREF
  DWORD v22; // [esp+18h] [ebp-2B0h]
  int v23; // [esp+1Ch] [ebp-2ACh]
  char *v24; // [esp+20h] [ebp-2A8h]
  int v25; // [esp+24h] [ebp-2A4h] BYREF
  LPVOID v26; // [esp+28h] [ebp-2A0h]
  CAutoplayDeviceData *v27; // [esp+2Ch] [ebp-29Ch] BYREF
  LPVOID pv; // [esp+30h] [ebp-298h] BYREF
  DWORD pdwType; // [esp+34h] [ebp-294h] BYREF
  DWORD pcbData; // [esp+38h] [ebp-290h] BYREF
  LPVOID ppv; // [esp+3Ch] [ebp-28Ch] BYREF
  _BYTE v32[16]; // [esp+40h] [ebp-288h] BYREF
  CLSID pclsid; // [esp+50h] [ebp-278h] BYREF
  WCHAR pvData[260]; // [esp+60h] [ebp-268h] BYREF
  OLECHAR sz[46]; // [esp+268h] [ebp-60h] BYREF
  int v36; // [esp+2C4h] [ebp-4h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_AutoPlay_ProcessDevicesEventsThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pclsid);
  CurrentThread = GetCurrentThread();
  ThreadId = GetThreadId(CurrentThread);
  v22 = ThreadId;
  CCritSecDelayInitBase::Enter(&CDeviceEventHandler::s_csAutoplayPrompt);
  v4 = CDeviceEventHandler::s_dwThreadIDQueueOwner;
  if ( !CDeviceEventHandler::s_dwThreadIDQueueOwner )
  {
    v5 = CDeviceEventHandler::s_dpaDeviceInterfaceEvents
       ? *(_DWORD *)CDeviceEventHandler::s_dpaDeviceInterfaceEvents
       : 0;
    if ( v5 > 0 )
    {
      v4 = ThreadId;
      CDeviceEventHandler::s_dwThreadIDQueueOwner = ThreadId;
    }
  }
  LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
  if ( v4 == ThreadId )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_d(
        36,
        (int)WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        ThreadId);
    v20 = SHCoInitialize();
    if ( v20 >= 0 )
    {
      v6 = 1;
      v23 = 1;
      while ( 1 )
      {
        TickCount = GetTickCount();
        while ( 1 )
        {
          v8 = CDeviceEventHandler::s_dpaDeviceInterfaceEvents
             ? *(_DWORD *)CDeviceEventHandler::s_dpaDeviceInterfaceEvents
             : 0;
          if ( v8 || GetTickCount() - TickCount >= 0xC8 )
            break;
          Sleep(0x19u);
        }
        CCritSecDelayInitBase::Enter(&CDeviceEventHandler::s_csAutoplayPrompt);
        v9 = (char *)g_pfn_DPA_DeletePtr(CDeviceEventHandler::s_dpaDeviceInterfaceEvents, 0);
        v24 = v9;
        if ( !v9 )
        {
          v6 = 0;
          CDeviceEventHandler::s_dwThreadIDQueueOwner = 0;
          v23 = 0;
          CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::Destroy();
        }
        LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
        if ( !v9 )
          goto LABEL_62;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_SS(
            37,
            (int)WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 4),
            *((_DWORD *)WPP_GLOBAL_Control + 5),
            *((const unsigned __int16 **)v9 + 8),
            *((const unsigned __int16 **)v9 + 5));
        if ( CompareStringOrdinal(*((LPCWCH *)v9 + 8), -1, L"DeviceRemoval", -1, 1) == 2 )
        {
          CDeviceEventHandler::s_HandlePossibleDXPDeviceInterfaceRemoval(*((const WCHAR **)v9 + 5));
        }
        else if ( CompareStringOrdinal(*((LPCWCH *)v9 + 8), -1, L"DeviceArrival", -1, 1) == 2 )
        {
          v25 = 0;
          RecommededAndRegisteredApps = 0;
          pcbData = 0;
          pv = 0;
          v11 = 1;
          v26 = 0;
          ppv = (LPVOID)1;
          if ( StringFromGUID2((const GUID *const)(v9 + 4), sz, 39) )
            RecommededAndRegisteredApps = _GetRecommededAndRegisteredApps(
                                            (const unsigned __int16 *)&pcbData,
                                            (unsigned __int16 **)HIDWORD(v18),
                                            v19);
          if ( RecommededAndRegisteredApps >= 0 )
          {
            ClearDeviceStage();
          }
          else
          {
            v12 = CDeviceEventHandler::s_ConditionallyLaunchDXP(
                    *((_DWORD *)v9 + 5),
                    (const GUID *)(v9 + 4),
                    *((const struct _GUID **)v9 + 7),
                    (unsigned __int16 *)&ppv,
                    &v25,
                    (int *)&pv,
                    (int *)HIDWORD(v18),
                    (unsigned __int16 **)v19);
            v11 = (int)ppv;
            RecommededAndRegisteredApps = v12;
          }
          if ( RecommededAndRegisteredApps < 0 )
            goto LABEL_58;
          if ( v11 && !*((_DWORD *)v9 + 7) )
          {
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
              WPP_SF_(
                38,
                (int)WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids,
                *((_DWORD *)WPP_GLOBAL_Control + 4),
                *((_DWORD *)WPP_GLOBAL_Control + 5));
            CCritSecDelayInitBase::Enter(&g_csAutoplayDeviceDataManager);
            v14 = CAutoplayDeviceDataManager::AddDeviceData(
                    v13,
                    *((const unsigned __int16 **)v9 + 5),
                    (const struct _GUID *)(v9 + 4),
                    &v27);
            RecommededAndRegisteredApps = v14;
            if ( v14 >= 0 )
            {
              LODWORD(v18) = 520;
              memset(pvData, 0, v18);
              pcbData = 520;
              RecommededAndRegisteredApps = SHGetValueW(
                                              HKEY_LOCAL_MACHINE,
                                              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
                                              0,
                                              &pdwType,
                                              pvData,
                                              &pcbData);
              if ( RecommededAndRegisteredApps >= 0 )
              {
                ppv = 0;
                v36 = 0;
                SHCLSIDFromString(pvData, &pclsid);
                RecommededAndRegisteredApps = CoCreateInstance(
                                                &pclsid,
                                                0,
                                                1u,
                                                &_GUID_4d0bbc56_877f_463a_8252_8853f813470f,
                                                &ppv);
                if ( RecommededAndRegisteredApps >= 0 )
                {
                  RecommededAndRegisteredApps = CAutoplayDeviceData::SetUI(v27, (struct IAutoPlayUI *)ppv);
                  if ( RecommededAndRegisteredApps >= 0 )
                  {
                    v15 = 0;
                    if ( GetAsyncKeyState(16) < 0 )
                      v15 = 33;
                    RecommededAndRegisteredApps = (*(int (__thiscall **)(_DWORD, LPVOID, int *, char *, _DWORD, int, int, _DWORD, LPVOID, LPVOID))(*(_DWORD *)ppv + 16))(
                                                    *(_DWORD *)(*(_DWORD *)ppv + 16),
                                                    ppv,
                                                    &g_AutoplayDeviceDataManager,
                                                    v9 + 4,
                                                    *((_DWORD *)v9 + 5),
                                                    v15,
                                                    v25,
                                                    *((_DWORD *)v9 + 6),
                                                    v26,
                                                    pv);
                    if ( RecommededAndRegisteredApps < 0 )
                      CAutoplayDeviceDataManager::RemoveUI(
                        (CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager,
                        *((LPCWSTR *)v9 + 5));
                  }
                }
                v36 = -1;
                ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
              }
              goto LABEL_54;
            }
            if ( v14 == -2147024713 )
            {
              RecommededAndRegisteredApps = CAutoplayDeviceData::GetUI(v27, &v21);
              if ( RecommededAndRegisteredApps >= 0 )
              {
                v16 = v21;
                (*(void (__thiscall **)(_DWORD, struct IAutoPlayUI *, _DWORD))(*(_DWORD *)v21 + 52))(
                  *(_DWORD *)(*(_DWORD *)v21 + 52),
                  v21,
                  *((_DWORD *)v24 + 5));
                (*(void (__thiscall **)(_DWORD, struct IAutoPlayUI *))(*(_DWORD *)v16 + 8))(
                  *(_DWORD *)(*(_DWORD *)v16 + 8),
                  v16);
                v9 = v24;
              }
LABEL_54:
              CAutoplayDeviceData::Release(v27);
            }
            LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
          }
          if ( RecommededAndRegisteredApps < 0 )
          {
LABEL_58:
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
              WPP_SF_d(
                39,
                (int)WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids,
                *((_DWORD *)WPP_GLOBAL_Control + 4),
                *((_DWORD *)WPP_GLOBAL_Control + 5),
                RecommededAndRegisteredApps);
          }
          CoTaskMemFree(pv);
          CoTaskMemFree(v26);
        }
        CDeviceEventInfo::`vector deleting destructor'((CDeviceEventInfo *)v9, 1);
        v6 = v23;
LABEL_62:
        if ( !v6 )
        {
          if ( !v20 )
            CoUninitialize();
          LOBYTE(ThreadId) = v22;
          break;
        }
      }
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_d(
        40,
        (int)WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        ThreadId);
  }
  else if ( v4
         && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(
      41,
      (int)WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      v4);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)v32,
      (const EVENT_DESCRIPTOR *)ShellTask_AutoPlay_ProcessDevicesEventsThread_Stop,
      (int)v32,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v32);
  return 1;
}
