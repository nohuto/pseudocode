/*
 * XREFs of ?_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802E6010
 * Callers:
 *     ?ViewEventsInvoke@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1802DFC80 (-ViewEventsInvoke@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003E40C (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18009C92C (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??1OnViewCreatedInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802C98EC (--1OnViewCreatedInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@OnViewCreatedInternal@NotesManagerTraceLogging@@QEAAXPEAX@Z @ 0x1802D0EF4 (-StartActivity@OnViewCreatedInternal@NotesManagerTraceLogging@@QEAAXPEAX@Z.c)
 *     ?_CreateMainWindow@NotesManager@@AEAAJXZ @ 0x1802E0B88 (-_CreateMainWindow@NotesManager@@AEAAJXZ.c)
 *     ?_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802E470C (-_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Window.c)
 *     ?_ProvideLegacyResources@NotesManager@@AEAAJXZ @ 0x1802E65F4 (-_ProvideLegacyResources@NotesManager@@AEAAJXZ.c)
 *     ?_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z @ 0x1802E7710 (-_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_OnViewCreated(RTL_SRWLOCK *this, struct IUnknown *a2)
{
  PVOID Ptr; // rbp
  PVOID v5; // r15
  int MainWindow; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int ShouldApplicationRestart; // eax
  int v10; // eax
  int v11; // edx
  _QWORD v13[40]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v13,
    (__int64)"OnViewCreatedInternal");
  v13[0] = &NotesManagerTraceLogging::OnViewCreatedInternal::`vftable';
  NotesManagerTraceLogging::OnViewCreatedInternal::StartActivity(
    (NotesManagerTraceLogging::OnViewCreatedInternal *)v13,
    a2);
  AcquireSRWLockShared(this + 44);
  Ptr = this[46].Ptr;
  v5 = this[47].Ptr;
  if ( this != (RTL_SRWLOCK *)-352LL )
    ReleaseSRWLockShared(this + 44);
  if ( Ptr == v5 )
  {
    if ( !this[26].Ptr )
    {
      MainWindow = NotesManager::_CreateMainWindow((NotesManager *)this);
      v7 = MainWindow;
      if ( MainWindow < 0 )
      {
        v8 = 3420LL;
        goto LABEL_15;
      }
    }
    BYTE3(this[32].Ptr) = 0;
    ShouldApplicationRestart = NotesManager::_SetShouldApplicationRestart(1);
    if ( ShouldApplicationRestart < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xD5F,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)ShouldApplicationRestart);
  }
  v10 = NotesManager::_ProvideLegacyResources((NotesManager *)this);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD63,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v10);
  MainWindow = ((__int64 (__fastcall *)(struct IUnknown *, __int64))a2->__vftable[16].AddRef)(a2, 4LL);
  v7 = MainWindow;
  if ( MainWindow >= 0 )
  {
    MainWindow = NotesManager::_HandleViewCreated((NotesManager *)this, a2);
    v7 = MainWindow;
    if ( MainWindow >= 0 )
    {
      wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v13, v11);
      v7 = 0;
      goto LABEL_17;
    }
    v8 = 3430LL;
  }
  else
  {
    v8 = 3429LL;
  }
LABEL_15:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)MainWindow);
LABEL_17:
  NotesManagerTraceLogging::OnViewCreatedInternal::~OnViewCreatedInternal((NotesManagerTraceLogging::OnViewCreatedInternal *)v13);
  return v7;
}
