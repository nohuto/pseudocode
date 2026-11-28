/*
 * XREFs of ?_GetViewSizeAndPosition@NotesManager@@CGJABV?$shared_ptr@UViewInfo@NotesManager@@@std@@PAUtagSIZE@@PAUtagPOINT@@@Z @ 0x102F3B65
 * Callers:
 *     ?_GetExistingWindowSizeAndPositions@NotesManager@@AAEJABUViewInfo@1@AAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z @ 0x102F2E91 (-_GetExistingWindowSizeAndPositions@NotesManager@@AAEJABUViewInfo@1@AAV-$vector@UtagRECT@@V-$all.c)
 *     ?_GetMonitorForAllStickies@NotesManager@@AAEJPAPAUHMONITOR__@@@Z @ 0x102F36D0 (-_GetMonitorForAllStickies@NotesManager@@AAEJPAPAUHMONITOR__@@@Z.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@AAEJIPAUtagSIZE@@PAUtagPOINT@@@Z @ 0x102F3AFD (-_GetViewSizeAndPosition@NotesManager@@AAEJIPAUtagSIZE@@PAUtagPOINT@@@Z.c)
 *     ?_MoveWindowsInsideRect@NotesManager@@AAEJABUtagRECT@@@Z @ 0x102F5F83 (-_MoveWindowsInsideRect@NotesManager@@AAEJABUtagRECT@@@Z.c)
 *     ?_NotifyWindowSizePositionChange@NotesManager@@AAEJABV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x102F663C (-_NotifyWindowSizePositionChange@NotesManager@@AAEJABV-$ComPtr@UIApplicationFrameWrapper@@@WRL@M.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B489 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1010B4EA (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?StartActivity@GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QAEXPAX@Z @ 0x102E574F (-StartActivity@GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QAEXPAX@Z.c)
 *     ?Stop@GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QAEXPAXABUtagSIZE@@ABUtagPOINT@@@Z @ 0x102E7C57 (-Stop@GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QAEXPAXABUtagSIZE@@ABUtagPOINT@@@.c)
 */

int __fastcall NotesManager::_GetViewSizeAndPosition(int a1, struct tagSIZE *a2, struct tagPOINT *a3)
{
  void *v4; // esi
  void *v5; // eax
  int v6; // esi
  int v7; // eax
  int v8; // esi
  int v9; // edx
  LONG top; // ecx
  int v11; // eax
  volatile signed __int32 *v12; // edi
  struct NotesManagerLogging *v13; // eax
  struct NotesManagerLogging *v14; // eax
  unsigned int v16; // [esp+0h] [ebp-118h]
  const char *v17; // [esp+4h] [ebp-114h]
  int v18; // [esp+8h] [ebp-110h]
  HWND hWnd; // [esp+10h] [ebp-108h] BYREF
  int v20; // [esp+14h] [ebp-104h]
  int v21; // [esp+18h] [ebp-100h] BYREF
  void **v22; // [esp+1Ch] [ebp-FCh] BYREF
  char v23[12]; // [esp+20h] [ebp-F8h] BYREF
  int v24; // [esp+2Ch] [ebp-ECh]
  int v25; // [esp+38h] [ebp-E0h]
  GUID ActivityId; // [esp+40h] [ebp-D8h] BYREF
  char v27[104]; // [esp+60h] [ebp-B8h] BYREF
  volatile signed __int32 *v28; // [esp+C8h] [ebp-50h] BYREF
  volatile signed __int32 **v29; // [esp+D4h] [ebp-44h]
  char v30[4]; // [esp+D8h] [ebp-40h] BYREF
  int v31; // [esp+DCh] [ebp-3Ch]
  tagRECT Rect; // [esp+E8h] [ebp-30h] BYREF
  _DWORD v33[7]; // [esp+F8h] [ebp-20h] BYREF
  int v34; // [esp+114h] [ebp-4h]
  int retaddr; // [esp+11Ch] [ebp+4h]

  v20 = a1;
  v4 = *(void **)(*(_DWORD *)a1 + 8);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v22,
    (int)"GetViewSizeAndPositionInternal",
    a1);
  v22 = &NotesManagerTraceLogging::GetViewSizeAndPositionInternal::`vftable';
  NotesManagerTraceLogging::GetViewSizeAndPositionInternal::StartActivity(
    (NotesManagerTraceLogging::GetViewSizeAndPositionInternal *)&v22,
    v4);
  v34 = 0;
  v5 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD *))(**(_DWORD **)(*(_DWORD *)v20 + 12) + 28))(
                 *(_DWORD *)(**(_DWORD **)(*(_DWORD *)v20 + 12) + 28),
                 *(_DWORD *)(*(_DWORD *)v20 + 12),
                 v33);
  v6 = (int)v5;
  if ( (int)v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      5766,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v5,
      v16,
      v17,
      v18);
    goto LABEL_14;
  }
  v7 = v33[3] - v33[1];
  v21 = 0;
  a2->cx = v33[2] - v33[0];
  a2->cy = v7;
  LOBYTE(v34) = 1;
  v8 = *(_DWORD *)(*(_DWORD *)v20 + 12);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
  v6 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v8 + 16))(*(_DWORD *)(*(_DWORD *)v8 + 16), v8, &v21);
  if ( v6 >= 0 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v21 + 60))(*(_DWORD *)(*(_DWORD *)v21 + 60), v21, v30);
    if ( v6 >= 0 )
    {
      a2->cy += v31;
      v6 = (*(int (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v21 + 12))(
             *(_DWORD *)(*(_DWORD *)v21 + 12),
             v21,
             &hWnd);
      if ( v6 >= 0 )
      {
        if ( GetWindowRect(hWnd, &Rect) )
        {
          top = Rect.top;
          a3->x = Rect.left;
          v11 = v20;
          a3->y = top;
          NotesManagerTraceLogging::GetViewSizeAndPositionInternal::Stop(
            (int **)&v22,
            *(void **)(*(_DWORD *)v11 + 8),
            a2,
            a3);
          v6 = 0;
          goto LABEL_13;
        }
        v6 = -2147467259;
        v9 = 5782;
      }
      else
      {
        v9 = 5779;
      }
    }
    else
    {
      v9 = 5774;
    }
  }
  else
  {
    v9 = 5771;
  }
  wil::details::in1diag3::Return_Hr(
    v9,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (void *)v6,
    v16,
    v17,
    v18);
LABEL_13:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
LABEL_14:
  v22 = &NotesManagerTraceLogging::GetViewSizeAndPositionInternal::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v22);
  if ( v29 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v29, 0xFFFFFFFF) )
    {
      v12 = (volatile signed __int32 *)v29;
      if ( v29 )
      {
        wil::details::shared_buffer::reset(v29 + 37);
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v12 + 11));
        if ( *((_DWORD *)v12 + 1) == 1 )
        {
          *((_DWORD *)v12 + 1) = 2;
          v13 = NotesManagerLogging::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v13 + 1), (LPCGUID)(v12 + 3));
        }
        *((_DWORD *)v12 + 1) = 3;
        operator delete((void *)v12);
      }
    }
    v29 = 0;
  }
  wil::details::shared_buffer::reset(&v28);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v27);
  if ( v25 == 1 )
  {
    v25 = 2;
    v14 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v14 + 1), &ActivityId);
  }
  v25 = 3;
  if ( v24 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v23);
  return v6;
}
