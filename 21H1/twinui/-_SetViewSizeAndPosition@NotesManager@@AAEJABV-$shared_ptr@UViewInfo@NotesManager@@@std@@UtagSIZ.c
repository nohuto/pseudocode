/*
 * XREFs of ?_SetViewSizeAndPosition@NotesManager@@AAEJABV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x102F809A
 * Callers:
 *     ?_MoveWindowsInsideRect@NotesManager@@AAEJABUtagRECT@@@Z @ 0x102F5F83 (-_MoveWindowsInsideRect@NotesManager@@AAEJABUtagRECT@@@Z.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AAEJIUtagSIZE@@UtagPOINT@@@Z @ 0x102F83F6 (-_SetViewSizeAndPosition@NotesManager@@AAEJIUtagSIZE@@UtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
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
 *     ?ResetIfNeeded@MinNoteHeightHack@NotesManager@@QAEXXZ @ 0x102E4566 (-ResetIfNeeded@MinNoteHeightHack@NotesManager@@QAEXXZ.c)
 *     ?StartActivity@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QAEXPAXABUtagSIZE@@ABUtagPOINT@@@Z @ 0x102E655E (-StartActivity@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QAEXPAXABUtagSIZE@@ABUta.c)
 *     ?Stop@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QAEXPAUHWND__@@ABUtagRECT@@@Z @ 0x102E9312 (-Stop@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QAEXPAUHWND__@@ABUtagRECT@@@Z.c)
 *     ?_GetChromeOffsets@NotesManager@@CGJABUViewInfo@1@PAUtagRECT@@@Z @ 0x102F2E0E (-_GetChromeOffsets@NotesManager@@CGJABUViewInfo@1@PAUtagRECT@@@Z.c)
 *     ?_UpdateViewMinimumSize@NotesManager@@CGJABUViewInfo@1@@Z @ 0x102FB40B (-_UpdateViewMinimumSize@NotesManager@@CGJABUViewInfo@1@@Z.c)
 */

void *__thiscall NotesManager::_SetViewSizeAndPosition(void *this, int *a2, LONG a3, LONG a4, struct tagPOINT a5)
{
  int v5; // eax
  void *v6; // esi
  void *ChromeOffsets; // eax
  void *LastError; // esi
  void *updated; // eax
  int v10; // esi
  int v11; // edx
  LONG cy; // edi
  int v13; // edx
  int v14; // ecx
  volatile signed __int32 *v15; // edi
  struct NotesManagerLogging *v16; // eax
  struct NotesManagerLogging *v17; // eax
  const struct ViewInfo *v19; // [esp+0h] [ebp-134h]
  void *v20; // [esp+0h] [ebp-134h]
  const char *v21; // [esp+4h] [ebp-130h]
  const char *v22; // [esp+8h] [ebp-12Ch]
  _BYTE v23[4]; // [esp+10h] [ebp-124h] BYREF
  int *v24; // [esp+14h] [ebp-120h]
  struct tagSIZE v25; // [esp+18h] [ebp-11Ch] BYREF
  int v26; // [esp+20h] [ebp-114h] BYREF
  HWND hWnd; // [esp+24h] [ebp-110h] BYREF
  void **v28; // [esp+28h] [ebp-10Ch] BYREF
  _BYTE v29[12]; // [esp+2Ch] [ebp-108h] BYREF
  int v30; // [esp+38h] [ebp-FCh]
  int v31; // [esp+44h] [ebp-F0h]
  GUID ActivityId; // [esp+4Ch] [ebp-E8h] BYREF
  _BYTE v33[104]; // [esp+6Ch] [ebp-C8h] BYREF
  volatile signed __int32 *v34; // [esp+D4h] [ebp-60h] BYREF
  volatile signed __int32 **v35; // [esp+E0h] [ebp-54h]
  struct tagRECT v36; // [esp+E4h] [ebp-50h] BYREF
  tagRECT Rect; // [esp+F4h] [ebp-40h] BYREF
  tagRECT v38; // [esp+104h] [ebp-30h] BYREF
  struct tagRECT v39; // [esp+114h] [ebp-20h] BYREF
  int v40; // [esp+130h] [ebp-4h]
  void *retaddr; // [esp+138h] [ebp+4h]

  v24 = a2;
  v5 = *a2;
  v25.cx = a3;
  v6 = *(void **)(v5 + 8);
  v25.cy = a4;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v28,
    (int)"SetViewSizeAndPositionInternal",
    (int)this);
  v28 = &NotesManagerTraceLogging::SetViewSizeAndPositionInternal::`vftable';
  NotesManagerTraceLogging::SetViewSizeAndPositionInternal::StartActivity(
    (NotesManagerTraceLogging::SetViewSizeAndPositionInternal *)&v28,
    v6,
    &v25,
    &a5);
  v40 = 0;
  v39.left = a5.x;
  v39.right = a3 + a5.x;
  v39.top = a5.y;
  v39.bottom = a4 + a5.y;
  ChromeOffsets = NotesManager::_GetChromeOffsets(*a2, (int)&v36);
  LastError = ChromeOffsets;
  if ( (int)ChromeOffsets < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      2302,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      ChromeOffsets,
      (unsigned int)v19,
      v21,
      (int)v22);
    goto LABEL_23;
  }
  v39.top += v36.top;
  updated = (void *)NotesManager::_UpdateViewMinimumSize(v19);
  if ( (int)updated < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      updated,
      (unsigned int)v20,
      v21,
      (int)v22);
  v26 = 0;
  LOBYTE(v40) = 1;
  v10 = *(_DWORD *)(*a2 + 12);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
  LastError = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v10 + 16))(
                        *(_DWORD *)(*(_DWORD *)v10 + 16),
                        v10,
                        &v26);
  if ( (int)LastError >= 0 )
  {
    LastError = (void *)(*(int (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v26 + 12))(
                          *(_DWORD *)(*(_DWORD *)v26 + 12),
                          v26,
                          &hWnd);
    if ( (int)LastError < 0 )
    {
      v11 = 2314;
      goto LABEL_9;
    }
    if ( !GetClientRect(hWnd, &Rect)
      || !GetWindowRect(hWnd, &v38)
      || (SetLastError(0), !MapWindowPoints(0, hWnd, (LPPOINT)&v38, 2u)) && GetLastError() )
    {
      LastError = (void *)wil::details::in1diag3::Return_GetLastError(
                            (int)retaddr,
                            (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                            v20,
                            (unsigned int)v21,
                            v22);
      goto LABEL_22;
    }
    v39.top += Rect.top - v38.top;
    v39.bottom += Rect.top - v38.top;
    cy = v25.cy;
    v39.left += Rect.left - v38.left;
    v39.right += Rect.left - v38.left;
    NotesManager::MinNoteHeightHack::MinNoteHeightHack(
      (NotesManager::MinNoteHeightHack *)v23,
      (const struct ViewInfo *)*a2,
      &v36,
      v25.cy);
    LOBYTE(v40) = 2;
    LastError = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, struct tagRECT *))(**(_DWORD **)(*a2 + 12) + 32))(
                          *(_DWORD *)(**(_DWORD **)(*a2 + 12) + 32),
                          *(_DWORD *)(*a2 + 12),
                          &v39);
    if ( (int)LastError >= 0 )
    {
      LastError = (void *)(*(int (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(*a2 + 12) + 48))(
                            *(_DWORD *)(**(_DWORD **)(*a2 + 12) + 48),
                            *(_DWORD *)(*a2 + 12));
      if ( (int)LastError >= 0 )
      {
        *(struct tagPOINT *)(*a2 + 24) = a5;
        v14 = *a2;
        *(_DWORD *)(v14 + 16) = v25.cx;
        *(_DWORD *)(v14 + 20) = cy;
        NotesManagerTraceLogging::SetViewSizeAndPositionInternal::Stop(
          (NotesManagerTraceLogging::SetViewSizeAndPositionInternal *)&v28,
          hWnd,
          &v39);
        LastError = 0;
        goto LABEL_21;
      }
      v13 = 2335;
    }
    else
    {
      v13 = 2334;
    }
    wil::details::in1diag3::Return_Hr(
      v13,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      LastError,
      (unsigned int)v20,
      v21,
      (int)v22);
LABEL_21:
    LOBYTE(v40) = 5;
    NotesManager::MinNoteHeightHack::ResetIfNeeded((NotesManager::MinNoteHeightHack *)v23);
    goto LABEL_22;
  }
  v11 = 2311;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    v11,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    LastError,
    (unsigned int)v20,
    v21,
    (int)v22);
LABEL_22:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
LABEL_23:
  v28 = &NotesManagerTraceLogging::SetViewSizeAndPositionInternal::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v28);
  if ( v35 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v35, 0xFFFFFFFF) )
    {
      v15 = (volatile signed __int32 *)v35;
      if ( v35 )
      {
        wil::details::shared_buffer::reset(v35 + 37);
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v15 + 11));
        if ( *((_DWORD *)v15 + 1) == 1 )
        {
          *((_DWORD *)v15 + 1) = 2;
          v16 = NotesManagerLogging::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v16 + 1), (LPCGUID)(v15 + 3));
        }
        *((_DWORD *)v15 + 1) = 3;
        operator delete((void *)v15);
      }
    }
    v35 = 0;
  }
  wil::details::shared_buffer::reset(&v34);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v33);
  if ( v31 == 1 )
  {
    v31 = 2;
    v17 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v17 + 1), &ActivityId);
  }
  v31 = 3;
  if ( v30 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v29);
  return LastError;
}
