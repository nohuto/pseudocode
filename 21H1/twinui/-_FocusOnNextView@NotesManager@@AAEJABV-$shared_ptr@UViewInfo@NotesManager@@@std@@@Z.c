/*
 * XREFs of ?_FocusOnNextView@NotesManager@@AAEJABV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x102F2A43
 * Callers:
 *     ?HideNote@NotesManager@@EAGJI@Z @ 0x102E2130 (-HideNote@NotesManager@@EAGJI@Z.c)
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
 *     ?StartActivity@FocusOnNextView@NotesManagerTraceLogging@@QAEXXZ @ 0x102E5605 (-StartActivity@FocusOnNextView@NotesManagerTraceLogging@@QAEXXZ.c)
 *     ?Stop@FocusOnNextView@NotesManagerTraceLogging@@QAEXPAUHWND__@@@Z @ 0x102E78E5 (-Stop@FocusOnNextView@NotesManagerTraceLogging@@QAEXPAUHWND__@@@Z.c)
 */

int __thiscall NotesManager::_FocusOnNextView(RTL_SRWLOCK *this, _DWORD *a2)
{
  int v3; // ebx
  RTL_SRWLOCK *v4; // esi
  char *Ptr; // edx
  unsigned int v6; // edi
  int LastError; // esi
  int v8; // ecx
  _DWORD *v9; // eax
  unsigned int v10; // edx
  int v11; // esi
  int v12; // edx
  volatile signed __int32 *v13; // edi
  struct NotesManagerLogging *v14; // eax
  struct NotesManagerLogging *v15; // eax
  void *v17; // [esp+0h] [ebp-F8h]
  const char *v18; // [esp+4h] [ebp-F4h]
  const char *v19; // [esp+8h] [ebp-F0h]
  RTL_SRWLOCK *SRWLock; // [esp+14h] [ebp-E4h]
  int v22; // [esp+1Ch] [ebp-DCh] BYREF
  std::_Ref_count_base *v23; // [esp+20h] [ebp-D8h]
  HWND hWnd; // [esp+24h] [ebp-D4h] BYREF
  int v25; // [esp+28h] [ebp-D0h] BYREF
  void **v26; // [esp+2Ch] [ebp-CCh] BYREF
  char v27[12]; // [esp+30h] [ebp-C8h] BYREF
  int v28; // [esp+3Ch] [ebp-BCh]
  int v29; // [esp+48h] [ebp-B0h]
  GUID ActivityId; // [esp+50h] [ebp-A8h] BYREF
  char v31[104]; // [esp+70h] [ebp-88h] BYREF
  volatile signed __int32 *v32; // [esp+D8h] [ebp-20h] BYREF
  volatile signed __int32 **v33; // [esp+E4h] [ebp-14h]
  int v34; // [esp+F4h] [ebp-4h]
  int retaddr; // [esp+FCh] [ebp+4h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v26,
    (int)"FocusOnNextView",
    (int)this);
  v26 = &NotesManagerTraceLogging::FocusOnNextView::`vftable';
  NotesManagerTraceLogging::FocusOnNextView::StartActivity((NotesManagerTraceLogging::FocusOnNextView *)&v26);
  v34 = 1;
  v3 = 0;
  v22 = 0;
  v23 = 0;
  v4 = this + 50;
  SRWLock = this + 50;
  AcquireSRWLockShared(this + 50);
  LOBYTE(v34) = 2;
  Ptr = (char *)this[52].Ptr;
  v6 = ((char *)this[53].Ptr - (char *)Ptr) >> 3;
  if ( v6 > 2 )
  {
    v8 = 1;
    v9 = Ptr + 8;
    while ( 1 )
    {
      v10 = v8 + 1;
      if ( *a2 == *v9 )
        break;
      ++v8;
      v9 += 2;
      if ( v10 >= v6 )
        goto LABEL_12;
    }
    if ( v8 == v6 - 1 )
      v10 = 1;
    std::shared_ptr<NotesManager::ViewInfo>::operator=(&v22, (int *)this[52].Ptr + 2 * v10);
    v3 = v22;
LABEL_12:
    LOBYTE(v34) = 1;
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
    if ( !v3 )
    {
      LastError = -2147418113;
      wil::details::in1diag3::Return_Hr(
        6386,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (void *)0x8000FFFF,
        (unsigned int)v17,
        v18,
        (int)v19);
      goto LABEL_25;
    }
    v25 = 0;
    LOBYTE(v34) = 3;
    v11 = *(_DWORD *)(v3 + 12);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
    LastError = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v11 + 16))(
                  *(_DWORD *)(*(_DWORD *)v11 + 16),
                  v11,
                  &v25);
    if ( LastError >= 0 )
    {
      LastError = (*(int (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v25 + 12))(
                    *(_DWORD *)(*(_DWORD *)v25 + 12),
                    v25,
                    &hWnd);
      if ( LastError >= 0 )
      {
        if ( SetForegroundWindow(hWnd) )
        {
          NotesManagerTraceLogging::FocusOnNextView::Stop((NotesManagerTraceLogging::FocusOnNextView *)&v26, hWnd);
          LastError = 0;
        }
        else
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                        v17,
                        (unsigned int)v18,
                        v19);
        }
        goto LABEL_24;
      }
      v12 = 6393;
    }
    else
    {
      v12 = 6390;
    }
    wil::details::in1diag3::Return_Hr(
      v12,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (void *)LastError,
      (unsigned int)v17,
      v18,
      (int)v19);
LABEL_24:
    LOBYTE(v34) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
    goto LABEL_25;
  }
  NotesManagerTraceLogging::FocusOnNextView::Stop((NotesManagerTraceLogging::FocusOnNextView *)&v26, 0);
  LOBYTE(v34) = 1;
  if ( v4 )
    ReleaseSRWLockShared(v4);
  LastError = 0;
LABEL_25:
  LOBYTE(v34) = 0;
  if ( v23 )
    std::_Ref_count_base::_Decref(v23);
  v34 = -1;
  v26 = &NotesManagerTraceLogging::FocusOnNextView::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v26);
  v34 = 4;
  if ( v33 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v33, 0xFFFFFFFF) )
    {
      v13 = (volatile signed __int32 *)v33;
      if ( v33 )
      {
        LOBYTE(v34) = 7;
        wil::details::shared_buffer::reset(v33 + 37);
        LOBYTE(v34) = 6;
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v13 + 11));
        if ( *((_DWORD *)v13 + 1) == 1 )
        {
          *((_DWORD *)v13 + 1) = 2;
          v14 = NotesManagerLogging::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v14 + 1), (LPCGUID)(v13 + 3));
        }
        *((_DWORD *)v13 + 1) = 3;
        LOBYTE(v34) = 4;
        operator delete((void *)v13);
      }
    }
    v33 = 0;
  }
  LOBYTE(v34) = 9;
  wil::details::shared_buffer::reset(&v32);
  LOBYTE(v34) = 8;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v31);
  if ( v29 == 1 )
  {
    v29 = 2;
    v15 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v15 + 1), &ActivityId);
  }
  v29 = 3;
  LOBYTE(v34) = 4;
  if ( v28 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v27);
  return LastError;
}
