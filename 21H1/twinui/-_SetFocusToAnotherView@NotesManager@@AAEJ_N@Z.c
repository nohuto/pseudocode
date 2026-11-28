/*
 * XREFs of ?_SetFocusToAnotherView@NotesManager@@AAEJ_N@Z @ 0x102F7996
 * Callers:
 *     ?SetFocusToNextView@NotesManager@@EAGJXZ @ 0x102E4780 (-SetFocusToNextView@NotesManager@@EAGJXZ.c)
 *     ?SetFocusToPreviousView@NotesManager@@EAGJXZ @ 0x102E4880 (-SetFocusToPreviousView@NotesManager@@EAGJXZ.c)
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
 *     std::_Find_if_std::shared_ptr_NotesManager::ViewInfo_____lambda_f488378fe6c2ed0adfa842d8956ea5c2___ @ 0x102DD025 (std--_Find_if_std--shared_ptr_NotesManager--ViewInfo_____lambda_f488378fe6c2ed0adfa842d8956ea5c2.c)
 *     ?StartActivity@SetFocusToAnotherView@NotesManagerTraceLogging@@QAEX_N@Z @ 0x102E626A (-StartActivity@SetFocusToAnotherView@NotesManagerTraceLogging@@QAEX_N@Z.c)
 *     ?Stop@SetFocusToAnotherView@NotesManagerTraceLogging@@QAEX_NPAUHWND__@@@Z @ 0x102E8F28 (-Stop@SetFocusToAnotherView@NotesManagerTraceLogging@@QAEX_NPAUHWND__@@@Z.c)
 *     ?_NotifyRequestFocusChange@NotesManager@@AAEJPAH@Z @ 0x102F63F3 (-_NotifyRequestFocusChange@NotesManager@@AAEJPAH@Z.c)
 */

int __thiscall NotesManager::_SetFocusToAnotherView(NotesManager *this, bool a2)
{
  int LastError; // esi
  HWND ForegroundWindow; // eax
  int v5; // ecx
  int *v6; // eax
  int v7; // ecx
  int v8; // eax
  int *v9; // ecx
  int v10; // ecx
  int v11; // ebx
  int v12; // esi
  int v13; // edx
  volatile signed __int32 *v14; // edi
  struct NotesManagerLogging *v15; // eax
  struct NotesManagerLogging *v16; // eax
  void *v18; // [esp+0h] [ebp-FCh]
  const char *v19; // [esp+4h] [ebp-F8h]
  const char *v20; // [esp+8h] [ebp-F4h]
  HWND hWnd; // [esp+10h] [ebp-ECh] BYREF
  int v22; // [esp+14h] [ebp-E8h] BYREF
  PSRWLOCK SRWLock; // [esp+18h] [ebp-E4h]
  int v24; // [esp+1Ch] [ebp-E0h] BYREF
  int v25; // [esp+20h] [ebp-DCh] BYREF
  std::_Ref_count_base *v26; // [esp+24h] [ebp-D8h]
  int v27; // [esp+28h] [ebp-D4h] BYREF
  char v28; // [esp+2Fh] [ebp-CDh]
  void **v29; // [esp+30h] [ebp-CCh] BYREF
  _BYTE v30[12]; // [esp+34h] [ebp-C8h] BYREF
  int v31; // [esp+40h] [ebp-BCh]
  int v32; // [esp+4Ch] [ebp-B0h]
  GUID ActivityId; // [esp+54h] [ebp-A8h] BYREF
  _BYTE v34[104]; // [esp+74h] [ebp-88h] BYREF
  volatile signed __int32 *v35; // [esp+DCh] [ebp-20h] BYREF
  volatile signed __int32 **v36; // [esp+E8h] [ebp-14h]
  int v37; // [esp+F8h] [ebp-4h]
  int retaddr; // [esp+100h] [ebp+4h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v29,
    (int)"SetFocusToAnotherView",
    (int)this);
  v29 = &NotesManagerTraceLogging::SetFocusToAnotherView::`vftable';
  NotesManagerTraceLogging::SetFocusToAnotherView::StartActivity(
    (NotesManagerTraceLogging::SetFocusToAnotherView *)&v29,
    a2);
  v37 = 1;
  v28 = 0;
  v25 = 0;
  v26 = 0;
  SRWLock = (PSRWLOCK)((char *)this + 200);
  AcquireSRWLockShared((PSRWLOCK)this + 50);
  LOBYTE(v37) = 2;
  if ( (unsigned int)((*((_DWORD *)this + 53) - *((_DWORD *)this + 52)) >> 3) >= 2 )
  {
    ForegroundWindow = GetForegroundWindow();
    v5 = *((_DWORD *)this + 52);
    if ( ForegroundWindow )
    {
      v24 = 0;
      if ( std::_Find_if_std::shared_ptr_NotesManager::ViewInfo_____lambda_f488378fe6c2ed0adfa842d8956ea5c2___(
             v5 + 8,
             *((_DWORD *)this + 53),
             (int)ForegroundWindow,
             &v24) != *((_DWORD *)this + 53) )
      {
        v7 = *((_DWORD *)this + 52);
        v8 = (*((_DWORD *)this + 53) - v7) >> 3;
        if ( a2 )
        {
          if ( v24 == v8 - 1 )
            v28 = *((_BYTE *)this + 128);
          else
            v7 += 8 * v24;
          v9 = (int *)(v7 + 8);
        }
        else
        {
          if ( v24 == 1 )
          {
            v10 = v7 + 8 * v8;
            v28 = *((_BYTE *)this + 128);
          }
          else
          {
            v10 = v7 + 8 * v24;
          }
          v9 = (int *)(v10 - 8);
        }
        std::shared_ptr<NotesManager::ViewInfo>::operator=(&v25, v9);
        v11 = v25;
        if ( v25 )
        {
LABEL_19:
          LOBYTE(v37) = 1;
          if ( this != (NotesManager *)-200 )
            ReleaseSRWLockShared((PSRWLOCK)this + 50);
          if ( v28 )
          {
            v22 = 0;
            if ( !NotesManager::_NotifyRequestFocusChange(this, &v22) )
            {
              if ( v22 )
              {
                NotesManagerTraceLogging::SetFocusToAnotherView::Stop(
                  (NotesManagerTraceLogging::SetFocusToAnotherView *)&v29,
                  1,
                  0);
                LastError = 0;
                goto LABEL_34;
              }
            }
          }
          v27 = 0;
          LOBYTE(v37) = 3;
          v12 = *(_DWORD *)(v11 + 12);
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
          LastError = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v12 + 16))(
                        *(_DWORD *)(*(_DWORD *)v12 + 16),
                        v12,
                        &v27);
          if ( LastError >= 0 )
          {
            LastError = (*(int (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v27 + 12))(
                          *(_DWORD *)(*(_DWORD *)v27 + 12),
                          v27,
                          &hWnd);
            if ( LastError >= 0 )
            {
              *(_BYTE *)(v11 + 4) = 1;
              if ( SetForegroundWindow(hWnd) )
              {
                NotesManagerTraceLogging::SetFocusToAnotherView::Stop(
                  (NotesManagerTraceLogging::SetFocusToAnotherView *)&v29,
                  0,
                  hWnd);
                LastError = 0;
              }
              else
              {
                LastError = wil::details::in1diag3::Return_GetLastError(
                              retaddr,
                              (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                              v18,
                              (unsigned int)v19,
                              v20);
              }
              goto LABEL_33;
            }
            v13 = 2542;
          }
          else
          {
            v13 = 2539;
          }
          wil::details::in1diag3::Return_Hr(
            v13,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (void *)LastError,
            (unsigned int)v18,
            v19,
            (int)v20);
LABEL_33:
          LOBYTE(v37) = 1;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
          goto LABEL_34;
        }
      }
      v6 = (int *)(*((_DWORD *)this + 52) + 8);
    }
    else
    {
      v6 = (int *)(v5 - 8 + 8 * ((*((_DWORD *)this + 53) - v5) >> 3));
    }
    std::shared_ptr<NotesManager::ViewInfo>::operator=(&v25, v6);
    v11 = v25;
    goto LABEL_19;
  }
  LastError = -2147467259;
  wil::details::in1diag3::Return_Hr(
    2469,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (void *)0x80004005,
    (unsigned int)v18,
    v19,
    (int)v20);
  LOBYTE(v37) = 1;
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
LABEL_34:
  LOBYTE(v37) = 0;
  if ( v26 )
    std::_Ref_count_base::_Decref(v26);
  v37 = -1;
  v29 = &NotesManagerTraceLogging::SetFocusToAnotherView::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v29);
  v37 = 4;
  if ( v36 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v36, 0xFFFFFFFF) )
    {
      v14 = (volatile signed __int32 *)v36;
      if ( v36 )
      {
        LOBYTE(v37) = 7;
        wil::details::shared_buffer::reset(v36 + 37);
        LOBYTE(v37) = 6;
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v14 + 11));
        if ( *((_DWORD *)v14 + 1) == 1 )
        {
          *((_DWORD *)v14 + 1) = 2;
          v15 = NotesManagerLogging::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v15 + 1), (LPCGUID)(v14 + 3));
        }
        *((_DWORD *)v14 + 1) = 3;
        LOBYTE(v37) = 4;
        operator delete((void *)v14);
      }
    }
    v36 = 0;
  }
  LOBYTE(v37) = 9;
  wil::details::shared_buffer::reset(&v35);
  LOBYTE(v37) = 8;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v34);
  if ( v32 == 1 )
  {
    v32 = 2;
    v16 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v16 + 1), &ActivityId);
  }
  v32 = 3;
  LOBYTE(v37) = 4;
  if ( v31 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v30);
  return LastError;
}
