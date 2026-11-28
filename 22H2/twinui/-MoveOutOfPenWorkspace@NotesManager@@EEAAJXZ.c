/*
 * XREFs of ?MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ @ 0x1802CD740
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UnRegisterForLayoutChanges@NotesManager@@AEAAJXZ @ 0x18006A338 (-_UnRegisterForLayoutChanges@NotesManager@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     wil::details::ScopeExitFn__lambda_cfae88a352930c159a0b9c80863462a5___::_ScopeExitFn__lambda_cfae88a352930c159a0b9c80863462a5___ @ 0x1800C80D4 (wil--details--ScopeExitFn__lambda_cfae88a352930c159a0b9c80863462a5___--_ScopeExitFn__lambda_cfae.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x18014EAF4 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___ @ 0x1802C4DB4 (wil--ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802C8C64 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAA@XZ @ 0x1802C95A0 (--1MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAAXXZ @ 0x1802D0CD8 (-StartActivity@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAAXH@Z @ 0x1802D461C (-Stop@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAAXH@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1802DFD34 (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ @ 0x1802E18F0 (-_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ.c)
 *     ?_FocusOnWindow@NotesManager@@AEAAJPEAUHWND__@@AEAUViewInfo@1@@Z @ 0x1802E212C (-_FocusOnWindow@NotesManager@@AEAAJPEAUHWND__@@AEAUViewInfo@1@@Z.c)
 *     ?_GetWindowToMoveBelowInDesktop@NotesManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x1802E387C (-_GetWindowToMoveBelowInDesktop@NotesManager@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ @ 0x1802E4D24 (-_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::MoveOutOfPenWorkspace(NotesManager *this)
{
  NotesManager *v2; // r15
  unsigned int v3; // ebx
  int v4; // eax
  int v5; // eax
  char v6; // bl
  int v7; // eax
  HWND v8; // rbx
  int fixed; // eax
  __int64 v10; // rdx
  int v11; // eax
  char v12; // r13
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // r12
  int v16; // eax
  HWND LastActivePopup; // rax
  HWND v19; // [rsp+48h] [rbp-C0h] BYREF
  int v20; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v21; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+68h] [rbp-A0h]
  __int64 v23; // [rsp+70h] [rbp-98h]
  char *v24; // [rsp+78h] [rbp-90h] BYREF
  char v25; // [rsp+80h] [rbp-88h]
  RTL_SRWLOCK *v26[2]; // [rsp+88h] [rbp-80h] BYREF
  volatile __int32 *v27; // [rsp+98h] [rbp-70h]
  char v28; // [rsp+A0h] [rbp-68h]
  __int64 v29; // [rsp+A8h] [rbp-60h]
  _QWORD v30[40]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+230h] [rbp+128h]

  v29 = -2LL;
  if ( *((_BYTE *)this + 544) || !*((_BYTE *)this + 120) )
    return 0LL;
  v2 = (NotesManager *)((char *)this - 136);
  v24 = (char *)this - 136;
  v25 = 1;
  _InterlockedExchange((volatile __int32 *)this + 24, 1);
  v27 = (volatile __int32 *)((char *)this - 136);
  v28 = 1;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v30,
    (__int64)"MoveOutOfPenWorkspace");
  v30[0] = &NotesManagerTelemetry::MoveOutOfPenWorkspace::`vftable';
  NotesManagerTelemetry::MoveOutOfPenWorkspace::StartActivity((NotesManagerTelemetry::MoveOutOfPenWorkspace *)v30);
  if ( *((_QWORD *)this + 48) )
  {
    *((_BYTE *)this + 120) = 0;
    v4 = NotesManager::_UnRegisterForLayoutChanges(v2);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xACF,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v4);
    v21 = 0LL;
    v22 = 0LL;
    v26[0] = (RTL_SRWLOCK *)v2;
    v26[1] = (RTL_SRWLOCK *)&v21;
    v5 = wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___(v26);
    v3 = v5;
    if ( v5 >= 0 )
    {
      v6 = *((_BYTE *)this + 121);
      *((_BYTE *)this + 121) = 0;
      if ( (_QWORD)v21 != *((_QWORD *)&v21 + 1) )
      {
        v25 = 0;
        v7 = NotesManager::_HideNotesBackgroundWindow(v2);
        if ( v7 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xAE2,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v7);
        v19 = 0LL;
        if ( (unsigned int)NotesManager::_GetWindowToMoveBelowInDesktop(v2, &v19) )
        {
          v8 = (HWND)((-(__int64)(v6 != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 1);
          v19 = v8;
        }
        else
        {
          v8 = v19;
        }
        *((_QWORD *)this + 10) = 0LL;
        fixed = NotesManager::_FixUpNoteWindowOwners(v2);
        if ( fixed < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xAEB,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)fixed);
        v10 = *((_QWORD *)this + 9);
        if ( v10 )
        {
          v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**((_QWORD **)this + 48) + 32LL))(
                  *((_QWORD *)this + 48),
                  v10,
                  -2LL,
                  1LL);
          if ( v11 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xAF1,
              (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              (const char *)(unsigned int)v11);
          if ( v8 != (HWND)-2LL )
            SetWindowPos(*((HWND *)this + 9), v8, 0, 0, 0, 0, 0x4013u);
          _m_prefetchw((char *)this + 100);
          if ( _InterlockedOr((volatile signed __int32 *)this + 25, 0) )
          {
            v12 = 1;
            v13 = *((_QWORD *)this + 29);
            v14 = *((_QWORD *)this + 30);
            v23 = v14;
            while ( v13 != v14 )
            {
              v15 = anonymous_namespace_::WindowFromViewWrapper(*(_QWORD *)(*(_QWORD *)v13 + 24LL));
              if ( v15 )
              {
                if ( (unsigned int)GetWindowBand(v15, &v20) && v20 != 1 )
                {
                  v16 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**((_QWORD **)this + 48) + 32LL))(
                          *((_QWORD *)this + 48),
                          v15,
                          -2LL,
                          1LL);
                  if ( v16 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0xB07,
                      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                      (const char *)(unsigned int)v16);
                }
              }
              else
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0xB00,
                  (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  (const char *)0x8000FFFFLL);
              }
              v13 += 16LL;
              v14 = v23;
            }
          }
          else
          {
            v12 = 0;
          }
          if ( v19 == (HWND)-2LL && !v12 )
          {
            LastActivePopup = GetLastActivePopup(*((HWND *)this + 9));
            NotesManager::_FocusOnWindow(
              v2,
              LastActivePopup,
              *(struct ViewInfo **)(((*((_QWORD *)&v21 + 1) - v21) & 0xFFFFFFFFFFFFFFF0uLL) + v21 - 16));
          }
        }
        NotesManagerTelemetry::MoveOutOfPenWorkspace::Stop(
          (NotesManagerTelemetry::MoveOutOfPenWorkspace *)v30,
          ((__int64)(*((_QWORD *)&v21 + 1) - v21) >> 4) - 1);
      }
      v3 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAD7,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v5);
    }
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)&v21);
  }
  else
  {
    v3 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xACC,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x80004005LL);
  }
  NotesManagerTelemetry::MoveOutOfPenWorkspace::~MoveOutOfPenWorkspace((NotesManagerTelemetry::MoveOutOfPenWorkspace *)v30);
  _InterlockedExchange(v27 + 58, 0);
  wil::details::ScopeExitFn__lambda_cfae88a352930c159a0b9c80863462a5___::_ScopeExitFn__lambda_cfae88a352930c159a0b9c80863462a5___((__int64)&v24);
  return v3;
}
