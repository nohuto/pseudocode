/*
 * XREFs of ?_ShowView@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F9845
 * Callers:
 *     ?_OnClientWindowReadyForPresentationChanged@NotesManager@@AAEJPAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x102F6810 (-_OnClientWindowReadyForPresentationChanged@NotesManager@@AAEJPAUIClientWindowState@ViewManagerI.c)
 *     ?_ShowViewAsync@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F9E03 (-_ShowViewAsync@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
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
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x101B67B3 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QAEAAV01@ABV01@@Z @ 0x101B7816 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QAEAAV01@ABV01@@Z.c)
 *     ?IsScreenLocked@NotesManager@@EAGJPAH@Z @ 0x102E2A80 (-IsScreenLocked@NotesManager@@EAGJPAH@Z.c)
 *     ?StartActivity@ShowViewOuterInternal@NotesManagerTraceLogging@@QAEXXZ @ 0x102E6AB2 (-StartActivity@ShowViewOuterInternal@NotesManagerTraceLogging@@QAEXXZ.c)
 *     ?Stop@ShowViewOuterInternal@NotesManagerTraceLogging@@QAEX_N@Z @ 0x102E9D1E (-Stop@ShowViewOuterInternal@NotesManagerTraceLogging@@QAEX_N@Z.c)
 *     ?_HandleViewPendingWork@NotesManager@@AAEJAAUViewInfo@1@@Z @ 0x102F553D (-_HandleViewPendingWork@NotesManager@@AAEJAAUViewInfo@1@@Z.c)
 *     ?_NeedsFocus@NotesManager@@AAE_NABUViewInfo@1@@Z @ 0x102F622C (-_NeedsFocus@NotesManager@@AAE_NABUViewInfo@1@@Z.c)
 *     ?_ShowView@NotesManager@@AAEJAAUViewInfo@1@@Z @ 0x102F9347 (-_ShowView@NotesManager@@AAEJAAUViewInfo@1@@Z.c)
 */

int __thiscall NotesManager::_ShowView(int **this, int **a2)
{
  RTL_SRWLOCK *v3; // esi
  struct NotesManager::ViewInfo *v4; // eax
  int *v5; // edi
  int v6; // esi
  int v7; // edi
  RTL_SRWLOCK *v8; // esi
  int **v9; // edi
  void *v10; // eax
  void *v11; // eax
  void *v12; // ecx
  bool v13; // zf
  struct NotesManager::ViewInfo *v14; // edi
  void *IsScreenLocked; // eax
  int (__thiscall *v16)(_DWORD, int, int); // ecx
  void *v17; // eax
  void *v18; // eax
  PVOID *v19; // edx
  int v20; // esi
  int v21; // edx
  int v22; // edx
  void *v23; // eax
  struct NotesManager::ViewInfo *v24; // ebx
  RTL_SRWLOCK *v25; // esi
  char v26; // al
  RTL_SRWLOCK *v27; // esi
  void *v28; // eax
  int v29; // ecx
  volatile signed __int32 *v30; // esi
  struct NotesManagerLogging *v31; // eax
  struct NotesManagerLogging *v32; // eax
  int v34; // [esp-8h] [ebp-11Ch]
  unsigned int v35; // [esp+0h] [ebp-114h]
  const char *v36; // [esp+4h] [ebp-110h]
  int v37; // [esp+8h] [ebp-10Ch]
  HWND hWnd; // [esp+18h] [ebp-FCh] BYREF
  NotesManager *v39; // [esp+1Ch] [ebp-F8h]
  int v40; // [esp+20h] [ebp-F4h] BYREF
  PSRWLOCK SRWLock; // [esp+24h] [ebp-F0h]
  struct NotesManager::ViewInfo *v42; // [esp+28h] [ebp-ECh] BYREF
  std::_Ref_count_base *v43; // [esp+2Ch] [ebp-E8h]
  struct NotesManager::ViewInfo *i; // [esp+30h] [ebp-E4h]
  int v45; // [esp+34h] [ebp-E0h] BYREF
  int v46; // [esp+38h] [ebp-DCh]
  int v47; // [esp+3Ch] [ebp-D8h] BYREF
  int **v48; // [esp+40h] [ebp-D4h] BYREF
  char v49; // [esp+47h] [ebp-CDh]
  void **v50; // [esp+48h] [ebp-CCh] BYREF
  _BYTE v51[12]; // [esp+4Ch] [ebp-C8h] BYREF
  int v52; // [esp+58h] [ebp-BCh]
  int v53; // [esp+64h] [ebp-B0h]
  GUID ActivityId; // [esp+6Ch] [ebp-A8h] BYREF
  _BYTE v55[104]; // [esp+8Ch] [ebp-88h] BYREF
  volatile signed __int32 *v56; // [esp+F4h] [ebp-20h] BYREF
  volatile signed __int32 **v57; // [esp+100h] [ebp-14h]
  int v58; // [esp+110h] [ebp-4h]
  void *retaddr; // [esp+118h] [ebp+4h]

  v39 = (NotesManager *)this;
  v48 = a2;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v50,
    (int)"ShowViewOuterInternal",
    (int)this);
  v50 = &NotesManagerTraceLogging::ShowViewOuterInternal::`vftable';
  NotesManagerTraceLogging::ShowViewOuterInternal::StartActivity((NotesManagerTraceLogging::ShowViewOuterInternal *)&v50);
  v58 = 1;
  v42 = 0;
  v43 = 0;
  v3 = (RTL_SRWLOCK *)(this + 50);
  v46 = 0;
  SRWLock = (PSRWLOCK)(this + 50);
  AcquireSRWLockShared((PSRWLOCK)this + 50);
  LOBYTE(v58) = 2;
  v4 = (struct NotesManager::ViewInfo *)this[53];
  v5 = this[52];
  for ( i = v4; ; v4 = i )
  {
    v49 = 0;
    if ( v5 == (int *)v4 )
      break;
    if ( SHIsSameObject(*(int ***)(*v5 + 8), v48) )
    {
      v6 = *v5;
      v49 = 1;
      if ( _InterlockedOr8((volatile signed __int8 *)(v6 + 1), 0) )
      {
        NotesManagerTraceLogging::ShowViewOuterInternal::Stop(
          (NotesManagerTraceLogging::ShowViewOuterInternal *)&v50,
          1);
        LOBYTE(v58) = 1;
        if ( SRWLock )
          ReleaseSRWLockShared(SRWLock);
        v7 = 0;
        goto LABEL_52;
      }
      v8 = (RTL_SRWLOCK *)(*v5 + 32);
      AcquireSRWLockExclusive(v8);
      LOBYTE(v58) = 3;
      *(_BYTE *)(*v5 + 5) = 1;
      LOBYTE(v58) = 2;
      if ( v8 )
        ReleaseSRWLockExclusive(v8);
      *(_BYTE *)(*v5 + 1) = 1;
      std::shared_ptr<NotesManager::ViewInfo>::operator=(&v42, v5);
      v3 = SRWLock;
      break;
    }
    ++v46;
    v5 += 2;
  }
  LOBYTE(v58) = 1;
  if ( v3 )
    ReleaseSRWLockShared(v3);
  if ( !v49 )
  {
    v7 = -2147418113;
    goto LABEL_52;
  }
  *((_BYTE *)v42 + 2) = 0;
  v9 = v48;
  v10 = (void *)((int (__thiscall *)(int, int **, int))(*v48)[49])((*v48)[49], v48, 4);
  if ( (int)v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v10,
      v35,
      v36,
      v37);
  v45 = 0;
  LOBYTE(v58) = 4;
  v48 = v9;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v48);
  LOBYTE(v58) = 5;
  v11 = (void *)Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
                  &v48,
                  &v45);
  v7 = (int)v11;
  if ( (int)v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      3779,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v11,
      v35,
      v36,
      v37);
    goto LABEL_50;
  }
  v13 = *((_BYTE *)this + 128) == 0;
  v14 = v42;
  i = v42;
  if ( !v13 && v46 > 0 )
  {
    v40 = 0;
    IsScreenLocked = (void *)NotesManager::IsScreenLocked(v12, (NotesManager *)(this + 17), &v40);
    if ( (int)IsScreenLocked < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        IsScreenLocked,
        v35,
        v36,
        v37);
    v16 = *(int (__thiscall **)(_DWORD, int, int))(**((_DWORD **)v14 + 3) + 24);
    v34 = *((_DWORD *)v14 + 3);
    v46 = 4 * (v40 != 0) + 13;
    v17 = (void *)v16(v16, v34, v46);
    if ( (int)v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v17,
        v35,
        v36,
        v37);
    v18 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v45 + 20))(
                    *(_DWORD *)(*(_DWORD *)v45 + 20),
                    v45,
                    v46);
    if ( (int)v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v18,
        v35,
        v36,
        v37);
    v19 = (PVOID *)v42;
    if ( _InterlockedOr8((volatile signed __int8 *)v42 + 3, 0) || NotesManager::_NeedsFocus((RTL_SRWLOCK *)this, v19) )
    {
      v47 = 0;
      LOBYTE(v58) = 6;
      v20 = *((_DWORD *)v14 + 3);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v47);
      v7 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v20 + 16))(
             *(_DWORD *)(*(_DWORD *)v20 + 16),
             v20,
             &v47);
      if ( v7 < 0 )
      {
        v21 = 3796;
LABEL_34:
        wil::details::in1diag3::Return_Hr(
          v21,
          (int)retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (void *)v7,
          v35,
          v36,
          v37);
        LOBYTE(v58) = 5;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v47);
        goto LABEL_50;
      }
      v7 = (*(int (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v47 + 12))(
             *(_DWORD *)(*(_DWORD *)v47 + 12),
             v47,
             &hWnd);
      if ( v7 < 0 )
      {
        v21 = 3799;
        goto LABEL_34;
      }
      *((_BYTE *)v42 + 4) = 1;
      SetForegroundWindow(hWnd);
      LOBYTE(v58) = 5;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v47);
      v14 = i;
    }
  }
  v7 = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)v14 + 3) + 56))(
         *(_DWORD *)(**((_DWORD **)v14 + 3) + 56),
         *((_DWORD *)v14 + 3));
  if ( v7 >= 0 )
  {
    v23 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)i + 3) + 64))(
                    *(_DWORD *)(**((_DWORD **)i + 3) + 64),
                    *((_DWORD *)i + 3),
                    0);
    if ( (int)v23 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v23,
        v35,
        v36,
        v37);
    v24 = v42;
    v25 = (RTL_SRWLOCK *)((char *)v42 + 32);
    AcquireSRWLockShared((PSRWLOCK)v42 + 8);
    LOBYTE(v58) = 7;
    v26 = *((_BYTE *)v24 + 6);
    v49 = v26;
    LOBYTE(v58) = 5;
    if ( v25 )
    {
      ReleaseSRWLockShared(v25);
      v26 = v49;
    }
    v27 = (RTL_SRWLOCK *)v39;
    if ( !v26 || (v7 = (int)NotesManager::_ShowView(v39, v24), v7 >= 0) )
    {
      v28 = (void *)NotesManager::_HandleViewPendingWork(v27, v24);
      if ( (int)v28 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v28,
          v35,
          v36,
          v37);
      NotesManagerTraceLogging::ShowViewOuterInternal::Stop((NotesManagerTraceLogging::ShowViewOuterInternal *)&v50, 0);
      v7 = 0;
      goto LABEL_50;
    }
    v22 = 3820;
  }
  else
  {
    v22 = 3807;
  }
  wil::details::in1diag3::Return_Hr(
    v22,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (void *)v7,
    v35,
    v36,
    v37);
LABEL_50:
  LOBYTE(v58) = 4;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v48);
  LOBYTE(v58) = 1;
  v29 = v45;
  if ( v45 )
  {
    v45 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v29 + 8))(*(_DWORD *)(*(_DWORD *)v29 + 8), v29);
  }
LABEL_52:
  LOBYTE(v58) = 0;
  if ( v43 )
    std::_Ref_count_base::_Decref(v43);
  v58 = -1;
  v50 = &NotesManagerTraceLogging::ShowViewOuterInternal::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v50);
  v58 = 8;
  if ( v57 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v57, 0xFFFFFFFF) )
    {
      v30 = (volatile signed __int32 *)v57;
      if ( v57 )
      {
        LOBYTE(v58) = 11;
        wil::details::shared_buffer::reset(v57 + 37);
        LOBYTE(v58) = 10;
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v30 + 11));
        if ( *((_DWORD *)v30 + 1) == 1 )
        {
          *((_DWORD *)v30 + 1) = 2;
          v31 = NotesManagerLogging::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v31 + 1), (LPCGUID)(v30 + 3));
        }
        *((_DWORD *)v30 + 1) = 3;
        LOBYTE(v58) = 8;
        operator delete((void *)v30);
      }
    }
    v57 = 0;
  }
  LOBYTE(v58) = 13;
  wil::details::shared_buffer::reset(&v56);
  LOBYTE(v58) = 12;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v55);
  if ( v53 == 1 )
  {
    v53 = 2;
    v32 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v32 + 1), &ActivityId);
  }
  v53 = 3;
  LOBYTE(v58) = 8;
  if ( v52 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v51);
  return v7;
}
