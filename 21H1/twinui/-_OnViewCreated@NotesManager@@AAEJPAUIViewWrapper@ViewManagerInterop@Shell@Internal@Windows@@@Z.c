/*
 * XREFs of ?_OnViewCreated@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F69CE
 * Callers:
 *     ?ViewEventsInvoke@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x102F05B0 (-ViewEventsInvoke@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@P.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1010A8D7 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B489 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1010B4EA (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?StartActivity@OnViewCreatedInternal@NotesManagerTraceLogging@@QAEXPAX@Z @ 0x102E5F23 (-StartActivity@OnViewCreatedInternal@NotesManagerTraceLogging@@QAEXPAX@Z.c)
 *     ?_CreateMainWindow@NotesManager@@AAEJXZ @ 0x102F1408 (-_CreateMainWindow@NotesManager@@AAEJXZ.c)
 *     ?_HandleViewCreated@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F5175 (-_HandleViewCreated@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 *     ?_ProvideLegacyResources@NotesManager@@AAEJXZ @ 0x102F6FFA (-_ProvideLegacyResources@NotesManager@@AAEJXZ.c)
 *     ?_SetShouldApplicationRestart@NotesManager@@CGJ_N@Z @ 0x102F7FE5 (-_SetShouldApplicationRestart@NotesManager@@CGJ_N@Z.c)
 */

void *__thiscall NotesManager::_OnViewCreated(
        RTL_SRWLOCK *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  PVOID Ptr; // eax
  PVOID v4; // ecx
  void *MainWindow; // esi
  int v6; // edx
  void *ShouldApplicationRestart; // eax
  void *v8; // eax
  int v9; // ecx
  volatile signed __int32 *v10; // edi
  struct NotesManagerLogging *v11; // eax
  struct NotesManagerLogging *v12; // eax
  unsigned int v14; // [esp+0h] [ebp-E8h]
  const char *v15; // [esp+4h] [ebp-E4h]
  int v16; // [esp+8h] [ebp-E0h]
  PVOID v17; // [esp+14h] [ebp-D4h]
  PVOID v18; // [esp+18h] [ebp-D0h]
  void **v19; // [esp+1Ch] [ebp-CCh] BYREF
  char v20[12]; // [esp+20h] [ebp-C8h] BYREF
  int v21; // [esp+2Ch] [ebp-BCh]
  int v22; // [esp+38h] [ebp-B0h]
  GUID ActivityId; // [esp+40h] [ebp-A8h] BYREF
  char v24[104]; // [esp+60h] [ebp-88h] BYREF
  volatile signed __int32 *v25; // [esp+C8h] [ebp-20h] BYREF
  volatile signed __int32 **v26; // [esp+D4h] [ebp-14h]
  int v27; // [esp+E4h] [ebp-4h]
  void *retaddr; // [esp+ECh] [ebp+4h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v19,
    (int)"OnViewCreatedInternal",
    (int)this);
  v19 = &NotesManagerTraceLogging::OnViewCreatedInternal::`vftable';
  NotesManagerTraceLogging::OnViewCreatedInternal::StartActivity(
    (NotesManagerTraceLogging::OnViewCreatedInternal *)&v19,
    a2);
  v27 = 0;
  AcquireSRWLockShared(this + 50);
  LOBYTE(v27) = 1;
  Ptr = this[52].Ptr;
  v4 = this[53].Ptr;
  v18 = Ptr;
  v17 = v4;
  LOBYTE(v27) = 0;
  if ( this != (RTL_SRWLOCK *)-200 )
  {
    ReleaseSRWLockShared(this + 50);
    Ptr = v18;
    v4 = v17;
  }
  if ( Ptr == v4 )
  {
    if ( !this[27].Ptr )
    {
      MainWindow = (void *)NotesManager::_CreateMainWindow((NotesManager *)this);
      if ( (int)MainWindow < 0 )
      {
        v6 = 3410;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          v6,
          (int)retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          MainWindow,
          v14,
          v15,
          v16);
        goto LABEL_17;
      }
    }
    HIBYTE(this[32].Ptr) = 0;
    ShouldApplicationRestart = (void *)NotesManager::_SetShouldApplicationRestart(v14);
    if ( (int)ShouldApplicationRestart < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        ShouldApplicationRestart,
        v14,
        v15,
        v16);
  }
  v8 = (void *)NotesManager::_ProvideLegacyResources((NotesManager *)this);
  if ( (int)v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v8,
      v14,
      v15,
      v16);
  MainWindow = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, int))(*(_DWORD *)a2 + 196))(
                         *(_DWORD *)(*(_DWORD *)a2 + 196),
                         a2,
                         4);
  if ( (int)MainWindow < 0 )
  {
    v6 = 3419;
    goto LABEL_15;
  }
  MainWindow = NotesManager::_HandleViewCreated(this, (int **)a2);
  if ( (int)MainWindow < 0 )
  {
    v6 = 3420;
    goto LABEL_15;
  }
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v19, v9);
  MainWindow = 0;
LABEL_17:
  v27 = -1;
  v19 = &NotesManagerTraceLogging::OnViewCreatedInternal::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v19);
  v27 = 2;
  if ( v26 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v26, 0xFFFFFFFF) )
    {
      v10 = (volatile signed __int32 *)v26;
      if ( v26 )
      {
        LOBYTE(v27) = 5;
        wil::details::shared_buffer::reset(v26 + 37);
        LOBYTE(v27) = 4;
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v10 + 11));
        if ( *((_DWORD *)v10 + 1) == 1 )
        {
          *((_DWORD *)v10 + 1) = 2;
          v11 = NotesManagerLogging::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v11 + 1), (LPCGUID)(v10 + 3));
        }
        *((_DWORD *)v10 + 1) = 3;
        LOBYTE(v27) = 2;
        operator delete((void *)v10);
      }
    }
    v26 = 0;
  }
  LOBYTE(v27) = 7;
  wil::details::shared_buffer::reset(&v25);
  LOBYTE(v27) = 6;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v24);
  if ( v22 == 1 )
  {
    v22 = 2;
    v12 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v12 + 1), &ActivityId);
  }
  v22 = 3;
  LOBYTE(v27) = 2;
  if ( v21 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v20);
  return MainWindow;
}
