/*
 * XREFs of ?_MoveFocusToLastActiveWindow@NotesManager@@AAEJXZ @ 0x102F5B32
 * Callers:
 *     ?_HandleMainWindowActivate@NotesManager@@AAE_NIJ@Z @ 0x102F44F8 (-_HandleMainWindowActivate@NotesManager@@AAE_NIJ@Z.c)
 *     ?s_TopWndProc@NotesManager@@CGJPAUHWND__@@IIJ@Z @ 0x102FBF60 (-s_TopWndProc@NotesManager@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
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
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QAEAAV01@ABV01@@Z @ 0x101B7816 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QAEAAV01@ABV01@@Z.c)
 *     ?StartActivity@MoveFocusToLastActiveWindow@NotesManagerTraceLogging@@QAEXXZ @ 0x102E5CB3 (-StartActivity@MoveFocusToLastActiveWindow@NotesManagerTraceLogging@@QAEXXZ.c)
 *     ?Stop@MoveFocusToLastActiveWindow@NotesManagerTraceLogging@@QAEXPAUHWND__@@@Z @ 0x102E8262 (-Stop@MoveFocusToLastActiveWindow@NotesManagerTraceLogging@@QAEXPAUHWND__@@@Z.c)
 */

void *__thiscall NotesManager::_MoveFocusToLastActiveWindow(NotesManager *this)
{
  HWND v2; // eax
  HWND v3; // esi
  void *LastError; // esi
  std::_Ref_count_base *v5; // edi
  RTL_SRWLOCK *v6; // esi
  int v7; // ecx
  unsigned int v8; // eax
  int v9; // esi
  int v10; // edx
  volatile signed __int32 *v11; // edi
  struct NotesManagerLogging *v12; // eax
  struct NotesManagerLogging *v13; // eax
  void *v15; // [esp+0h] [ebp-F0h]
  const char *v16; // [esp+4h] [ebp-ECh]
  const char *v17; // [esp+8h] [ebp-E8h]
  int v18; // [esp+14h] [ebp-DCh] BYREF
  std::_Ref_count_base *v19; // [esp+18h] [ebp-D8h]
  HWND hWnd; // [esp+1Ch] [ebp-D4h] BYREF
  int v21; // [esp+20h] [ebp-D0h] BYREF
  void **v22; // [esp+24h] [ebp-CCh] BYREF
  _BYTE v23[12]; // [esp+28h] [ebp-C8h] BYREF
  int v24; // [esp+34h] [ebp-BCh]
  int v25; // [esp+40h] [ebp-B0h]
  GUID ActivityId; // [esp+48h] [ebp-A8h] BYREF
  _BYTE v27[104]; // [esp+68h] [ebp-88h] BYREF
  volatile signed __int32 *v28; // [esp+D0h] [ebp-20h] BYREF
  volatile signed __int32 **v29; // [esp+DCh] [ebp-14h]
  int v30; // [esp+ECh] [ebp-4h]
  int retaddr; // [esp+F4h] [ebp+4h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v22,
    (int)"MoveFocusToLastActiveWindow",
    (int)this);
  v22 = &NotesManagerTraceLogging::MoveFocusToLastActiveWindow::`vftable';
  NotesManagerTraceLogging::MoveFocusToLastActiveWindow::StartActivity((NotesManagerTraceLogging::MoveFocusToLastActiveWindow *)&v22);
  v30 = 0;
  v2 = (HWND)_InterlockedOr((volatile signed __int32 *)this + 31, 0);
  v3 = v2;
  if ( v2 && IsWindow(v2) && GetWindowLongW(v3, -8) == *((_DWORD *)this + 27) )
  {
    if ( SetForegroundWindow(v3) )
    {
      NotesManagerTraceLogging::MoveFocusToLastActiveWindow::Stop(
        (NotesManagerTraceLogging::MoveFocusToLastActiveWindow *)&v22,
        v3);
      LastError = 0;
    }
    else
    {
      LastError = (void *)wil::details::in1diag3::Return_GetLastError(
                            retaddr,
                            (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                            v15,
                            (unsigned int)v16,
                            v17);
    }
    goto LABEL_25;
  }
  v18 = 0;
  v5 = 0;
  v19 = 0;
  v6 = (RTL_SRWLOCK *)((char *)this + 200);
  LOBYTE(v30) = 1;
  AcquireSRWLockShared((PSRWLOCK)this + 50);
  LOBYTE(v30) = 2;
  v7 = *((_DWORD *)this + 52);
  v8 = (*((_DWORD *)this + 53) - v7) >> 3;
  if ( v8 < 2 )
  {
    LOBYTE(v30) = 1;
    if ( this != (NotesManager *)-200 )
      ReleaseSRWLockShared(v6);
    LastError = 0;
    goto LABEL_23;
  }
  std::shared_ptr<NotesManager::ViewInfo>::operator=(&v18, (int *)(v7 - 8 + 8 * v8));
  LOBYTE(v30) = 1;
  if ( this != (NotesManager *)-200 )
    ReleaseSRWLockShared(v6);
  v21 = 0;
  LOBYTE(v30) = 3;
  v9 = *(_DWORD *)(v18 + 12);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
  LastError = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v9 + 16))(
                        *(_DWORD *)(*(_DWORD *)v9 + 16),
                        v9,
                        &v21);
  if ( (int)LastError >= 0 )
  {
    LastError = (void *)(*(int (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v21 + 12))(
                          *(_DWORD *)(*(_DWORD *)v21 + 12),
                          v21,
                          &hWnd);
    if ( (int)LastError >= 0 )
    {
      if ( SetForegroundWindow(hWnd) )
      {
        NotesManagerTraceLogging::MoveFocusToLastActiveWindow::Stop(
          (NotesManagerTraceLogging::MoveFocusToLastActiveWindow *)&v22,
          hWnd);
        LastError = 0;
      }
      else
      {
        LastError = (void *)wil::details::in1diag3::Return_GetLastError(
                              retaddr,
                              (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                              v15,
                              (unsigned int)v16,
                              v17);
      }
      goto LABEL_22;
    }
    v10 = 6427;
  }
  else
  {
    v10 = 6424;
  }
  wil::details::in1diag3::Return_Hr(
    v10,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    LastError,
    (unsigned int)v15,
    v16,
    (int)v17);
LABEL_22:
  LOBYTE(v30) = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
  v5 = v19;
LABEL_23:
  LOBYTE(v30) = 0;
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
LABEL_25:
  v30 = -1;
  v22 = &NotesManagerTraceLogging::MoveFocusToLastActiveWindow::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v22);
  v30 = 4;
  if ( v29 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v29, 0xFFFFFFFF) )
    {
      v11 = (volatile signed __int32 *)v29;
      if ( v29 )
      {
        LOBYTE(v30) = 7;
        wil::details::shared_buffer::reset(v29 + 37);
        LOBYTE(v30) = 6;
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v11 + 11));
        if ( *((_DWORD *)v11 + 1) == 1 )
        {
          *((_DWORD *)v11 + 1) = 2;
          v12 = NotesManagerLogging::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v12 + 1), (LPCGUID)(v11 + 3));
        }
        *((_DWORD *)v11 + 1) = 3;
        LOBYTE(v30) = 4;
        operator delete((void *)v11);
      }
    }
    v29 = 0;
  }
  LOBYTE(v30) = 9;
  wil::details::shared_buffer::reset(&v28);
  LOBYTE(v30) = 8;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v27);
  if ( v25 == 1 )
  {
    v25 = 2;
    v13 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v13 + 1), &ActivityId);
  }
  v25 = 3;
  LOBYTE(v30) = 4;
  if ( v24 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v23);
  return LastError;
}
