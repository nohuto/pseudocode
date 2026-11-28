/*
 * XREFs of ?_InitializeNotesBackgroundWindow@NotesManager@@AAEJABUtagPOINT@@PAPAUHMONITOR__@@@Z @ 0x102F58EF
 * Callers:
 *     ?_ShowNotesBackgroundWindow@NotesManager@@AAEJABUtagPOINT@@PAPAUHMONITOR__@@@Z @ 0x102F92BE (-_ShowNotesBackgroundWindow@NotesManager@@AAEJABUtagPOINT@@PAPAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1010A8D7 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B489 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1010B4EA (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     _anonymous_namespace_::GetBackgroundAlpha @ 0x102E0E13 (_anonymous_namespace_--GetBackgroundAlpha.c)
 *     ?StartActivity@InitializeNotesBackgroundWindow@NotesManagerTraceLogging@@QAEXXZ @ 0x102E5B60 (-StartActivity@InitializeNotesBackgroundWindow@NotesManagerTraceLogging@@QAEXXZ.c)
 *     ?_GetMonitorForAllStickies@NotesManager@@AAEJPAPAUHMONITOR__@@@Z @ 0x102F36D0 (-_GetMonitorForAllStickies@NotesManager@@AAEJPAPAUHMONITOR__@@@Z.c)
 *     ?_GetViewCount@NotesManager@@AAEKXZ @ 0x102F39FC (-_GetViewCount@NotesManager@@AAEKXZ.c)
 *     ?_RegisterWindowClasses@NotesManager@@AAEJXZ @ 0x102F733A (-_RegisterWindowClasses@NotesManager@@AAEJXZ.c)
 */

void *__thiscall NotesManager::_InitializeNotesBackgroundWindow(
        NotesManager *this,
        const struct tagPOINT *a2,
        HMONITOR *a3)
{
  NotesManager *v4; // ecx
  void *MonitorForAllStickies; // esi
  int v6; // edx
  HMONITOR v7; // edx
  int WindowInBand; // eax
  char *v9; // ecx
  int v10; // ecx
  volatile signed __int32 *v11; // edi
  struct NotesManagerLogging *v12; // eax
  struct NotesManagerLogging *v13; // eax
  void *v15; // [esp+0h] [ebp-10Ch]
  const char *v16; // [esp+4h] [ebp-108h]
  const char *v17; // [esp+8h] [ebp-104h]
  HMONITOR hMonitor; // [esp+10h] [ebp-FCh] BYREF
  BYTE bAlpha[4]; // [esp+14h] [ebp-F8h]
  void **v20; // [esp+18h] [ebp-F4h] BYREF
  _BYTE v21[12]; // [esp+1Ch] [ebp-F0h] BYREF
  int v22; // [esp+28h] [ebp-E4h]
  int v23; // [esp+34h] [ebp-D8h]
  GUID ActivityId; // [esp+3Ch] [ebp-D0h] BYREF
  _BYTE v25[104]; // [esp+5Ch] [ebp-B0h] BYREF
  volatile signed __int32 *v26; // [esp+C4h] [ebp-48h] BYREF
  volatile signed __int32 **v27; // [esp+D0h] [ebp-3Ch]
  tagMONITORINFO mi; // [esp+D4h] [ebp-38h] BYREF
  int v29; // [esp+108h] [ebp-4h]
  void *retaddr; // [esp+110h] [ebp+4h]

  *(_DWORD *)bAlpha = a3;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v20,
    (int)"InitializeNotesBackgroundWindow",
    (int)this);
  v20 = &NotesManagerTraceLogging::InitializeNotesBackgroundWindow::`vftable';
  NotesManagerTraceLogging::InitializeNotesBackgroundWindow::StartActivity((NotesManagerTraceLogging::InitializeNotesBackgroundWindow *)&v20);
  v29 = 0;
  MonitorForAllStickies = (void *)NotesManager::_RegisterWindowClasses(v4);
  if ( (int)MonitorForAllStickies < 0 )
  {
    v6 = 4559;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      v6,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      MonitorForAllStickies,
      (unsigned int)v15,
      v16,
      (int)v17);
    goto LABEL_16;
  }
  if ( (unsigned int)NotesManager::_GetViewCount((RTL_SRWLOCK *)this) <= 1 )
    goto LABEL_8;
  MonitorForAllStickies = (void *)NotesManager::_GetMonitorForAllStickies(this, &hMonitor);
  if ( (int)MonitorForAllStickies < 0 )
  {
    v6 = 4570;
    goto LABEL_6;
  }
  v7 = hMonitor;
  if ( !hMonitor )
LABEL_8:
    v7 = MonitorFromPoint(*a2, 2u);
  **(_DWORD **)bAlpha = v7;
  if ( v7
    && (mi.cbSize = 40, memset(&mi.rcMonitor, 0, 0x24u), GetMonitorInfoW(v7, &mi))
    && (MonitorForAllStickies = 0,
        WindowInBand = CreateWindowInBandEx(
                         134742144,
                         L"StickyNotesBackgroundWindow",
                         0,
                         -1946157056,
                         mi.rcMonitor.left,
                         mi.rcMonitor.top,
                         mi.rcMonitor.right - mi.rcMonitor.left,
                         mi.rcMonitor.bottom - mi.rcMonitor.top,
                         0,
                         0,
                         &_ImageBase,
                         this,
                         13,
                         1),
        (*((_DWORD *)this + 26) = WindowInBand) != 0) )
  {
    bAlpha[0] = anonymous_namespace_::GetBackgroundAlpha(v9);
    if ( !SetLayeredWindowAttributes(*((HWND *)this + 26), 0, bAlpha[0], 2u) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v15,
        (unsigned int)v16,
        v17);
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v20, v10);
  }
  else
  {
    MonitorForAllStickies = (void *)wil::details::in1diag3::Return_GetLastError(
                                      (int)retaddr,
                                      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                                      v15,
                                      (unsigned int)v16,
                                      v17);
  }
LABEL_16:
  v20 = &NotesManagerTraceLogging::InitializeNotesBackgroundWindow::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v20);
  if ( v27 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v27, 0xFFFFFFFF) )
    {
      v11 = (volatile signed __int32 *)v27;
      if ( v27 )
      {
        wil::details::shared_buffer::reset(v27 + 37);
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v11 + 11));
        if ( *((_DWORD *)v11 + 1) == 1 )
        {
          *((_DWORD *)v11 + 1) = 2;
          v12 = NotesManagerLogging::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v12 + 1), (LPCGUID)(v11 + 3));
        }
        *((_DWORD *)v11 + 1) = 3;
        operator delete((void *)v11);
      }
    }
    v27 = 0;
  }
  wil::details::shared_buffer::reset(&v26);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v25);
  if ( v23 == 1 )
  {
    v23 = 2;
    v13 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v13 + 1), &ActivityId);
  }
  v23 = 3;
  if ( v22 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v21);
  return MonitorForAllStickies;
}
