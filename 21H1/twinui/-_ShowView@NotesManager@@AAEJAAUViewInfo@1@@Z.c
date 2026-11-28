/*
 * XREFs of ?_ShowView@NotesManager@@AAEJAAUViewInfo@1@@Z @ 0x102F9347
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AAEJAAUViewInfo@1@_NABUNoteShowPreferences@1@1@Z @ 0x102F846C (-_SetWindowVisibility@NotesManager@@AAEJAAUViewInfo@1@_NABUNoteShowPreferences@1@1@Z.c)
 *     ?_ShowView@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F9845 (-_ShowView@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B489 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1010B4EA (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     _anonymous_namespace_::IsFirstWindowAbove @ 0x102E23B9 (_anonymous_namespace_--IsFirstWindowAbove.c)
 *     _anonymous_namespace_::SetOwnerForWindowIfNeeded @ 0x102E4D06 (_anonymous_namespace_--SetOwnerForWindowIfNeeded.c)
 *     ?StartActivity@ShowViewInternal@NotesManagerTraceLogging@@QAEXPAX@Z @ 0x102E6A38 (-StartActivity@ShowViewInternal@NotesManagerTraceLogging@@QAEXPAX@Z.c)
 *     ?Stop@ShowViewInternal@NotesManagerTraceLogging@@QAEXPAUHWND__@@_N11@Z @ 0x102E9B04 (-Stop@ShowViewInternal@NotesManagerTraceLogging@@QAEXPAUHWND__@@_N11@Z.c)
 *     ?_NeedsFocus@NotesManager@@AAE_NABUViewInfo@1@@Z @ 0x102F622C (-_NeedsFocus@NotesManager@@AAE_NABUViewInfo@1@@Z.c)
 */

void *__thiscall NotesManager::_ShowView(NotesManager *this, struct ViewInfo *a2)
{
  void *v3; // esi
  const char *v4; // esi
  void *v5; // esi
  int v6; // edx
  LONG v7; // edx
  void *v8; // eax
  volatile signed __int8 *v9; // esi
  struct ViewInfo *v10; // edi
  char v11; // bl
  void *v12; // eax
  bool v13; // al
  bool v14; // zf
  bool v15; // bl
  bool v16; // bh
  HWND v17; // edx
  char v18; // al
  void *v19; // eax
  volatile signed __int32 *v20; // edi
  struct NotesManagerLogging *v21; // eax
  struct NotesManagerLogging *v22; // eax
  MilMatrix3x2D *v24; // [esp-14h] [ebp-110h]
  DWM_TIMING_INFO *v25; // [esp-10h] [ebp-10Ch]
  const char *p_hWnd_1; // [esp-Ch] [ebp-108h]
  const char *v27; // [esp-8h] [ebp-104h]
  DWM_TIMING_INFO **p_pTimingInfo; // [esp-4h] [ebp-100h]
  int v29; // [esp+0h] [ebp-FCh]
  DWM_TIMING_INFO *pTimingInfo; // [esp+10h] [ebp-ECh] BYREF
  bool v31[4]; // [esp+14h] [ebp-E8h] BYREF
  bool v32[4]; // [esp+18h] [ebp-E4h]
  bool v33[4]; // [esp+1Ch] [ebp-E0h]
  struct ViewInfo *v34; // [esp+20h] [ebp-DCh]
  char hWnd; // [esp+27h] [ebp-D5h] BYREF
  HWND hWnd_1; // [esp+28h] [ebp-D4h] BYREF
  bool v37; // [esp+2Eh] [ebp-CEh]
  _BYTE v38[5]; // [esp+2Fh] [ebp-CDh] BYREF
  char v39[12]; // [esp+34h] [ebp-C8h] BYREF
  int v40; // [esp+40h] [ebp-BCh]
  int v41; // [esp+4Ch] [ebp-B0h]
  GUID ActivityId; // [esp+54h] [ebp-A8h] BYREF
  char v43[104]; // [esp+74h] [ebp-88h] BYREF
  volatile signed __int32 *v44; // [esp+DCh] [ebp-20h] BYREF
  volatile signed __int32 **v45; // [esp+E8h] [ebp-14h]
  int v46; // [esp+F8h] [ebp-4h]
  void *retaddr; // [esp+100h] [ebp+4h]

  v34 = a2;
  v3 = (void *)*((_DWORD *)a2 + 2);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v38[1],
    (int)"ShowViewInternal",
    (int)this);
  *(_DWORD *)&v38[1] = &NotesManagerTraceLogging::ShowViewInternal::`vftable';
  NotesManagerTraceLogging::ShowViewInternal::StartActivity((NotesManagerTraceLogging::ShowViewInternal *)&v38[1], v3);
  v46 = 1;
  pTimingInfo = 0;
  v4 = (const char *)*((_DWORD *)a2 + 3);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pTimingInfo);
  p_pTimingInfo = &pTimingInfo;
  v27 = v4;
  v5 = (void *)(*(int (__thiscall **)(_DWORD))(*(_DWORD *)v4 + 16))(*(_DWORD *)(*(_DWORD *)v4 + 16));
  if ( (int)v5 < 0 )
  {
    v6 = 4205;
LABEL_49:
    wil::details::in1diag3::Return_Hr(
      v6,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v5,
      (unsigned int)v27,
      (const char *)p_pTimingInfo,
      v29);
    goto LABEL_54;
  }
  p_hWnd_1 = (const char *)&hWnd_1;
  v25 = pTimingInfo;
  v5 = (void *)(*(int (__thiscall **)(_DWORD))(pTimingInfo->cbSize + 12))(*(_DWORD *)(pTimingInfo->cbSize + 12));
  if ( (int)v5 < 0 )
  {
    v6 = 4208;
    goto LABEL_49;
  }
  v7 = *((_DWORD *)this + 27);
  v31[0] = 0;
  v32[0] = 0;
  v33[0] = 0;
  if ( !v7 )
    goto LABEL_16;
  v8 = (void *)anonymous_namespace_::SetOwnerForWindowIfNeeded(hWnd_1, v7, v31);
  if ( (int)v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v8,
      (unsigned int)v25,
      (const char *)&hWnd_1,
      (int)v27);
  v9 = (char *)a2 + 3;
  if ( _InterlockedOr8((volatile signed __int8 *)a2 + 3, 0) )
  {
    if ( v31[0] )
    {
      v38[0] = 0;
      if ( !anonymous_namespace_::IsFirstWindowAbove(hWnd_1, *((HWND *)this + 27), v38) && !v38[0] )
      {
        v32[0] = 1;
        if ( !SetWindowPos(hWnd_1, 0, 0, 0, 0, 0, 0x13u) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v25,
            (unsigned int)p_hWnd_1,
            v27);
      }
      v33[0] = 1;
      *((_BYTE *)a2 + 4) = 1;
      if ( !SetForegroundWindow(hWnd_1) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v25,
          (unsigned int)p_hWnd_1,
          v27);
    }
LABEL_16:
    v10 = v34;
    goto LABEL_17;
  }
  if ( _InterlockedOr8(v9, 0) || (v13 = NotesManager::_NeedsFocus((RTL_SRWLOCK *)this, (PVOID *)a2)) )
    v13 = 1;
  v14 = *((_BYTE *)this + 128) == 0;
  v37 = v13;
  v15 = !v14 && v13;
  v16 = v15;
  if ( v31[0] )
  {
    v17 = (HWND)*((_DWORD *)this + 27);
    v38[0] = 0;
    hWnd = 0;
    if ( anonymous_namespace_::IsFirstWindowAbove(hWnd_1, v17, &hWnd) || (v18 = 1, hWnd) )
      v18 = v38[0];
    v16 = v15;
    if ( v37 )
    {
      if ( v18 )
      {
        if ( !SetWindowPos(hWnd_1, 0, 0, 0, 0, 0, 0x13u) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v25,
            (unsigned int)p_hWnd_1,
            v27);
        v16 = 0;
        v32[0] = 1;
      }
      v10 = v34;
      v33[0] = 1;
      *((_BYTE *)v34 + 4) = 1;
      if ( !SetForegroundWindow(hWnd_1) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v25,
          (unsigned int)p_hWnd_1,
          v27);
      goto LABEL_39;
    }
    if ( *((_BYTE *)this + 128) )
    {
      if ( !SetWindowPos(hWnd_1, *((HWND *)this + 27), 0, 0, 0, 0, 0x13u) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v25,
          (unsigned int)p_hWnd_1,
          v27);
      v16 = v15;
    }
  }
  v10 = v34;
LABEL_39:
  if ( v16 )
  {
    v32[0] = 1;
    if ( !SetWindowPos(hWnd_1, 0, 0, 0, 0, 0, 0x13u) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v25,
        (unsigned int)p_hWnd_1,
        v27);
  }
  if ( v37 && !_InterlockedOr8(v9, 0) && !_InterlockedOr8((volatile signed __int8 *)v10 + 4, 0) )
  {
    v33[0] = 1;
    *((_BYTE *)v10 + 4) = 1;
    SetForegroundWindow(hWnd_1);
  }
LABEL_17:
  if ( DwmpBeginTransitionRequest((HWND)4, v25) )
  {
    v11 = 0;
  }
  else
  {
    v11 = 1;
    v12 = (void *)DwmpTransitionWindow((UINT)hWnd_1, (UUID *)0x19);
    if ( (int)v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v12,
        (unsigned int)p_hWnd_1,
        v27,
        (int)&pTimingInfo);
  }
  v24 = (MilMatrix3x2D *)*((_DWORD *)v10 + 3);
  v5 = (void *)(*(int (__thiscall **)(_DWORD))(LODWORD(v24->S_11) + 20))(*(_DWORD *)(LODWORD(v24->S_11) + 20));
  if ( (int)v5 < 0 )
  {
    v6 = 4302;
    goto LABEL_49;
  }
  if ( v11 )
  {
    v19 = (void *)DwmpEndTransitionRequest(4u, v24);
    if ( (int)v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v19,
        0,
        p_hWnd_1,
        (int)v27);
  }
  NotesManagerTraceLogging::ShowViewInternal::Stop(
    (NotesManagerTraceLogging::ShowViewInternal *)&v38[1],
    hWnd_1,
    v31[0],
    v32[0],
    v33[0]);
  v5 = 0;
LABEL_54:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pTimingInfo);
  *(_DWORD *)&v38[1] = &NotesManagerTraceLogging::ShowViewInternal::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v38[1]);
  if ( v45 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v45, 0xFFFFFFFF) )
    {
      v20 = (volatile signed __int32 *)v45;
      if ( v45 )
      {
        wil::details::shared_buffer::reset(v45 + 37);
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v20 + 11));
        if ( *((_DWORD *)v20 + 1) == 1 )
        {
          *((_DWORD *)v20 + 1) = 2;
          v21 = NotesManagerLogging::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v21 + 1), (LPCGUID)(v20 + 3));
        }
        *((_DWORD *)v20 + 1) = 3;
        operator delete((void *)v20);
      }
    }
    v45 = 0;
  }
  wil::details::shared_buffer::reset(&v44);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v43);
  if ( v41 == 1 )
  {
    v41 = 2;
    v22 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v22 + 1), &ActivityId);
  }
  v41 = 3;
  if ( v40 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v39);
  return v5;
}
