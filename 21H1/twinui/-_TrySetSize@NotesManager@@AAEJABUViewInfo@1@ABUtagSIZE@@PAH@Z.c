/*
 * XREFs of ?_TrySetSize@NotesManager@@AAEJABUViewInfo@1@ABUtagSIZE@@PAH@Z @ 0x102FAF62
 * Callers:
 *     ?TrySetSize@NotesManager@@EAGJIUtagSIZE@@PAH@Z @ 0x102F02F0 (-TrySetSize@NotesManager@@EAGJIUtagSIZE@@PAH@Z.c)
 *     ?_HandleViewPendingWork@NotesManager@@AAEJAAUViewInfo@1@@Z @ 0x102F553D (-_HandleViewPendingWork@NotesManager@@AAEJAAUViewInfo@1@@Z.c)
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
 *     ??0MinNoteHeightHack@NotesManager@@QAE@ABUViewInfo@1@ABUtagRECT@@H@Z @ 0x102DD68E (--0MinNoteHeightHack@NotesManager@@QAE@ABUViewInfo@1@ABUtagRECT@@H@Z.c)
 *     _anonymous_namespace_::GetNoteMinSize @ 0x102E1952 (_anonymous_namespace_--GetNoteMinSize.c)
 *     _anonymous_namespace_::IsWindowRightToLeft @ 0x102E2C50 (_anonymous_namespace_--IsWindowRightToLeft.c)
 *     ?ResetIfNeeded@MinNoteHeightHack@NotesManager@@QAEXXZ @ 0x102E4566 (-ResetIfNeeded@MinNoteHeightHack@NotesManager@@QAEXXZ.c)
 *     ?StartActivity@TrySetSizeInternal@NotesManagerTraceLogging@@QAEXPAXABUtagSIZE@@@Z @ 0x102E6E07 (-StartActivity@TrySetSizeInternal@NotesManagerTraceLogging@@QAEXPAXABUtagSIZE@@@Z.c)
 *     ?Stop@TrySetSizeInternal@NotesManagerTraceLogging@@QAEXPAXPAUHWND__@@H@Z @ 0x102EA0B5 (-Stop@TrySetSizeInternal@NotesManagerTraceLogging@@QAEXPAXPAUHWND__@@H@Z.c)
 *     ?_UpdateViewMinimumSize@NotesManager@@CGJABUViewInfo@1@@Z @ 0x102FB40B (-_UpdateViewMinimumSize@NotesManager@@CGJABUViewInfo@1@@Z.c)
 */

HRESULT __thiscall NotesManager::_TrySetSize(
        NotesManager *this,
        const struct ViewInfo *a2,
        const struct tagSIZE *a3,
        int *a4)
{
  void *v4; // esi
  void *updated; // eax
  LONG NoteMinSize; // eax
  LONG v7; // edx
  LONG cy; // ebx
  int v9; // esi
  HRESULT WindowAttribute; // esi
  int v11; // edx
  int v12; // ecx
  void *IsWindowRightToLeft; // eax
  void *v14; // esi
  bool v15; // zf
  LONG v16; // edx
  LONG v17; // eax
  LONG v18; // ecx
  int v19; // edx
  int v20; // ecx
  volatile signed __int32 *v21; // edi
  struct NotesManagerLogging *v22; // eax
  struct NotesManagerLogging *v23; // eax
  const struct ViewInfo *v25; // [esp+0h] [ebp-138h]
  unsigned int v26; // [esp+0h] [ebp-138h]
  const char *v27; // [esp+4h] [ebp-134h]
  int v28; // [esp+8h] [ebp-130h]
  _BYTE v29[8]; // [esp+10h] [ebp-128h] BYREF
  int *v30; // [esp+18h] [ebp-120h]
  HWND hWnd; // [esp+1Ch] [ebp-11Ch] BYREF
  LONG cx; // [esp+20h] [ebp-118h]
  int v33; // [esp+24h] [ebp-114h] BYREF
  char v34; // [esp+2Bh] [ebp-10Dh] BYREF
  tagRECT Rect; // [esp+2Ch] [ebp-10Ch] BYREF
  void **v36; // [esp+3Ch] [ebp-FCh] BYREF
  char v37[12]; // [esp+40h] [ebp-F8h] BYREF
  int v38; // [esp+4Ch] [ebp-ECh]
  int v39; // [esp+58h] [ebp-E0h]
  GUID ActivityId; // [esp+60h] [ebp-D8h] BYREF
  char v41[104]; // [esp+80h] [ebp-B8h] BYREF
  volatile signed __int32 *v42; // [esp+E8h] [ebp-50h] BYREF
  volatile signed __int32 **v43; // [esp+F4h] [ebp-44h]
  struct tagRECT v44; // [esp+F8h] [ebp-40h] BYREF
  LONG pvAttribute; // [esp+108h] [ebp-30h] BYREF
  LONG v46; // [esp+10Ch] [ebp-2Ch]
  LONG v47; // [esp+118h] [ebp-20h] BYREF
  LONG v48; // [esp+11Ch] [ebp-1Ch]
  LONG v49; // [esp+120h] [ebp-18h]
  LONG v50; // [esp+124h] [ebp-14h]
  int v51; // [esp+134h] [ebp-4h]
  void *retaddr; // [esp+13Ch] [ebp+4h]

  v4 = (void *)*((_DWORD *)a2 + 2);
  v30 = a4;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v36,
    (int)"TrySetSizeInternal",
    (int)this);
  v36 = &NotesManagerTraceLogging::TrySetSizeInternal::`vftable';
  NotesManagerTraceLogging::TrySetSizeInternal::StartActivity(
    (NotesManagerTraceLogging::TrySetSizeInternal *)&v36,
    v4,
    a3);
  v51 = 0;
  if ( a4 )
    *v30 = 0;
  updated = (void *)NotesManager::_UpdateViewMinimumSize(v25);
  if ( (int)updated < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      updated,
      v26,
      v27,
      v28);
  NoteMinSize = anonymous_namespace_::GetNoteMinSize(*((void **)a2 + 2));
  cx = a3->cx;
  if ( cx <= NoteMinSize )
    cx = NoteMinSize;
  cy = a3->cy;
  if ( cy <= v7 )
    cy = v7;
  v33 = 0;
  LOBYTE(v51) = 1;
  v9 = *((_DWORD *)a2 + 3);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v33);
  WindowAttribute = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v9 + 16))(
                      *(_DWORD *)(*(_DWORD *)v9 + 16),
                      v9,
                      &v33);
  if ( WindowAttribute < 0 )
  {
    v11 = 5459;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      v11,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (void *)WindowAttribute,
      v26,
      v27,
      v28);
    goto LABEL_37;
  }
  WindowAttribute = (*(int (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v33 + 12))(
                      *(_DWORD *)(*(_DWORD *)v33 + 12),
                      v33,
                      &hWnd);
  if ( WindowAttribute < 0 )
  {
    v11 = 5462;
    goto LABEL_27;
  }
  if ( !GetWindowRect(hWnd, &Rect) )
  {
    WindowAttribute = -2147467259;
    v11 = 5465;
    goto LABEL_27;
  }
  WindowAttribute = (*(int (__thiscall **)(_DWORD, _DWORD, LONG *))(**((_DWORD **)a2 + 3) + 28))(
                      *(_DWORD *)(**((_DWORD **)a2 + 3) + 28),
                      *((_DWORD *)a2 + 3),
                      &v47);
  if ( WindowAttribute < 0 )
  {
    v11 = 5468;
    goto LABEL_27;
  }
  WindowAttribute = DwmGetWindowAttribute(hWnd, 9u, &pvAttribute, 0x10u);
  if ( WindowAttribute < 0 )
  {
    v11 = 5471;
    goto LABEL_27;
  }
  v12 = *((_DWORD *)a2 + 2);
  v34 = 0;
  IsWindowRightToLeft = (void *)anonymous_namespace_::IsWindowRightToLeft(v12, &v34);
  v14 = IsWindowRightToLeft;
  v15 = IsWindowRightToLeft == 0;
  if ( (int)IsWindowRightToLeft < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      IsWindowRightToLeft,
      v26,
      v27,
      v28);
    v15 = v14 == 0;
  }
  if ( v15 && v34 )
  {
    v16 = cx;
    v17 = pvAttribute + v49 - v47 - cx;
    v18 = v46 + v50 - v48 - cy;
  }
  else
  {
    v17 = pvAttribute;
    v18 = v46;
    v16 = cx;
  }
  v47 = v17;
  v49 = v16 + v17;
  v48 = v18;
  v50 = v18 + cy;
  WindowAttribute = (*(int (__thiscall **)(_DWORD, int, struct tagRECT *))(*(_DWORD *)v33 + 60))(
                      *(_DWORD *)(*(_DWORD *)v33 + 60),
                      v33,
                      &v44);
  if ( WindowAttribute < 0 )
  {
    v11 = 5491;
    goto LABEL_27;
  }
  v48 += v44.top;
  NotesManager::MinNoteHeightHack::MinNoteHeightHack((NotesManager::MinNoteHeightHack *)v29, a2, &v44, cy);
  LOBYTE(v51) = 2;
  WindowAttribute = (*(int (__thiscall **)(_DWORD, _DWORD, LONG *))(**((_DWORD **)a2 + 3) + 32))(
                      *(_DWORD *)(**((_DWORD **)a2 + 3) + 32),
                      *((_DWORD *)a2 + 3),
                      &v47);
  if ( WindowAttribute >= 0 )
  {
    WindowAttribute = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)a2 + 3) + 48))(
                        *(_DWORD *)(**((_DWORD **)a2 + 3) + 48),
                        *((_DWORD *)a2 + 3));
    if ( WindowAttribute >= 0 )
    {
      NotesManager::MinNoteHeightHack::ResetIfNeeded((NotesManager::MinNoteHeightHack *)v29);
      if ( v30 )
        *v30 = 1;
      NotesManagerTraceLogging::TrySetSizeInternal::Stop(
        (NotesManagerTraceLogging::TrySetSizeInternal *)&v36,
        *((void **)a2 + 2),
        hWnd,
        v20);
      WindowAttribute = 0;
      goto LABEL_36;
    }
    v19 = 5499;
  }
  else
  {
    v19 = 5498;
  }
  wil::details::in1diag3::Return_Hr(
    v19,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (void *)WindowAttribute,
    v26,
    v27,
    v28);
LABEL_36:
  LOBYTE(v51) = 5;
  NotesManager::MinNoteHeightHack::ResetIfNeeded((NotesManager::MinNoteHeightHack *)v29);
LABEL_37:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v33);
  v36 = &NotesManagerTraceLogging::TrySetSizeInternal::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v36);
  if ( v43 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v43, 0xFFFFFFFF) )
    {
      v21 = (volatile signed __int32 *)v43;
      if ( v43 )
      {
        wil::details::shared_buffer::reset(v43 + 37);
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v21 + 11));
        if ( *((_DWORD *)v21 + 1) == 1 )
        {
          *((_DWORD *)v21 + 1) = 2;
          v22 = NotesManagerLogging::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v22 + 1), (LPCGUID)(v21 + 3));
        }
        *((_DWORD *)v21 + 1) = 3;
        operator delete((void *)v21);
      }
    }
    v43 = 0;
  }
  wil::details::shared_buffer::reset(&v42);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v41);
  if ( v39 == 1 )
  {
    v39 = 2;
    v23 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v23 + 1), &ActivityId);
  }
  v39 = 3;
  if ( v38 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v37);
  return WindowAttribute;
}
