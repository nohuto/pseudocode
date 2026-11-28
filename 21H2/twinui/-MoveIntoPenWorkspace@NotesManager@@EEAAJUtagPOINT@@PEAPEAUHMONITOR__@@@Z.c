/*
 * XREFs of ?MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x1802CF390
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8c133dcb31da49cc2831ce5bf351a83e___ @ 0x1800C9730 (Windows--Internal--ComTaskPool--QueueTask__lambda_8c133dcb31da49cc2831ce5bf351a83e___.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x1801509B4 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ??$LaunchApplication@_N@NotesManagerTelemetry@@SAX$$QEA_N@Z @ 0x1802C6AF4 (--$LaunchApplication@_N@NotesManagerTelemetry@@SAX$$QEA_N@Z.c)
 *     wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___ @ 0x1802C6FC4 (wil--ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802CAE74 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAA@XZ @ 0x1802CB784 (--1MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?IsScreenLocked@NotesManager@@EEAAJPEAH@Z @ 0x1802CEF30 (-IsScreenLocked@NotesManager@@EEAAJPEAH@Z.c)
 *     ?StartActivity@MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAAXXZ @ 0x1802D2E3C (-StartActivity@MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAAXH@Z @ 0x1802D65E8 (-Stop@MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAAXH@Z.c)
 *     ?_CreateMainWindow@NotesManager@@AEAAJXZ @ 0x1802E2D98 (-_CreateMainWindow@NotesManager@@AEAAJXZ.c)
 *     ?_GetWindowAbove@NotesManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x1802E56DC (-_GetWindowAbove@NotesManager@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?_RegisterForLayoutChanges@NotesManager@@AEAAJXZ @ 0x1802E8A74 (-_RegisterForLayoutChanges@NotesManager@@AEAAJXZ.c)
 *     ?_ShowNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x1802EA930 (-_ShowNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::MoveIntoPenWorkspace(NotesManager *this, struct tagPOINT a2, HMONITOR *a3)
{
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // eax
  int IsScreenLocked; // eax
  int WindowAbove; // eax
  int v10; // eax
  __int64 v11; // rdx
  unsigned int v12; // r12d
  int v13; // eax
  int MainWindow; // eax
  _WORD *v15; // rax
  _WORD *v16; // rbx
  __int64 v17; // rcx
  char v18; // r14
  __int64 i; // rbx
  __int64 v20; // r15
  int v21; // eax
  __int64 v22; // rdx
  int v23; // eax
  HWND LastActivePopup; // rcx
  char v26; // [rsp+38h] [rbp-D0h] BYREF
  int v27; // [rsp+3Ch] [rbp-CCh] BYREF
  int v28[4]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B8h]
  struct tagPOINT v30; // [rsp+58h] [rbp-B0h] BYREF
  _WORD *v31; // [rsp+60h] [rbp-A8h] BYREF
  RTL_SRWLOCK *v32[4]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v33[40]; // [rsp+88h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v32[2] = (RTL_SRWLOCK *)-2LL;
  v30 = a2;
  if ( *((_BYTE *)this + 544) || *((_BYTE *)this + 120) )
    return 0LL;
  *a3 = 0LL;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v33,
    (__int64)"MoveIntoPenWorkspace");
  v33[0] = &NotesManagerTelemetry::MoveIntoPenWorkspace::`vftable';
  NotesManagerTelemetry::MoveIntoPenWorkspace::StartActivity((NotesManagerTelemetry::MoveIntoPenWorkspace *)v33);
  if ( *((_QWORD *)this + 48) )
  {
    *(_OWORD *)v28 = 0LL;
    v29 = 0LL;
    v32[0] = (RTL_SRWLOCK *)((char *)this - 136);
    v32[1] = (RTL_SRWLOCK *)v28;
    v6 = wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___(v32);
    v5 = v6;
    if ( v6 >= 0 )
    {
      *((_BYTE *)this + 120) = 1;
      v7 = NotesManager::_RegisterForLayoutChanges((NotesManager *)((char *)this - 136));
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xA5D,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v7);
      v27 = 0;
      IsScreenLocked = NotesManager::IsScreenLocked(this, &v27);
      if ( IsScreenLocked < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xA60,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)IsScreenLocked);
      WindowAbove = NotesManager::_GetWindowAbove((NotesManager *)((char *)this - 136), (HWND *)this + 10);
      if ( WindowAbove < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xA62,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)WindowAbove);
      v10 = NotesManager::_ShowNotesBackgroundWindow((NotesManager *)((char *)this - 136), &v30, a3);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xA64,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v10);
      if ( v27 )
      {
        v11 = *((_QWORD *)this + 8);
        v12 = 17;
        if ( v11 )
        {
          v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**((_QWORD **)this + 48) + 32LL))(
                  *((_QWORD *)this + 48),
                  v11,
                  0LL,
                  17LL);
          if ( v13 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xA6C,
              (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              (const char *)(unsigned int)v13);
        }
      }
      else
      {
        v12 = 13;
      }
      if ( !*((_QWORD *)this + 9) )
      {
        MainWindow = NotesManager::_CreateMainWindow((NotesManager *)((char *)this - 136));
        if ( MainWindow < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xA74,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)MainWindow);
      }
      *((_BYTE *)this + 121) = 0;
      if ( *(_QWORD *)v28 == *(_QWORD *)&v28[2] )
      {
        v15 = (_WORD *)*((_QWORD *)this + 41);
        if ( v15 && *v15 )
        {
          *((_BYTE *)this + 121) = 1;
          v16 = v15;
          v26 = 0;
          NotesManagerTelemetry::LaunchApplication<bool>(&v26);
          v31 = v16;
          v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_8c133dcb31da49cc2831ce5bf351a83e___(v17, &v31);
          NotesManagerTelemetry::MoveIntoPenWorkspace::Stop((NotesManagerTelemetry::MoveIntoPenWorkspace *)v33, -1);
        }
        else
        {
          v5 = -2147418113;
        }
      }
      else
      {
        v18 = 0;
        _m_prefetchw((char *)this + 100);
        if ( _InterlockedOr((volatile signed __int32 *)this + 25, 0) )
        {
          _InterlockedExchange((volatile __int32 *)this + 25, 0);
          v18 = 1;
          v20 = *(_QWORD *)&v28[2];
          for ( i = *(_QWORD *)v28; i != v20; i += 16LL )
          {
            v21 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)i + 32LL) + 128LL))(
                    *(_QWORD *)(*(_QWORD *)i + 32LL),
                    0LL);
            if ( v21 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xA96,
                (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                (const char *)(unsigned int)v21);
          }
        }
        v22 = *((_QWORD *)this + 9);
        if ( v22 )
        {
          v23 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 48) + 32LL))(
                  *((_QWORD *)this + 48),
                  v22,
                  0LL,
                  v12);
          if ( v23 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xA9C,
              (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              (const char *)(unsigned int)v23);
          if ( v18 )
          {
            _InterlockedExchange((volatile __int32 *)this + 26, 1);
            LastActivePopup = (HWND)*((_QWORD *)this + 9);
          }
          else
          {
            _InterlockedExchange((volatile __int32 *)this + 26, 0);
            LastActivePopup = GetLastActivePopup(*((HWND *)this + 9));
          }
          SwitchToThisWindow(LastActivePopup, 1);
        }
        NotesManagerTelemetry::MoveIntoPenWorkspace::Stop(
          (NotesManagerTelemetry::MoveIntoPenWorkspace *)v33,
          ((__int64)(*(_QWORD *)&v28[2] - *(_QWORD *)v28) >> 4) - 1);
        v5 = 0;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA5A,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v6);
    }
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)v28);
  }
  else
  {
    v5 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA52,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x80004005LL);
  }
  NotesManagerTelemetry::MoveIntoPenWorkspace::~MoveIntoPenWorkspace((NotesManagerTelemetry::MoveIntoPenWorkspace *)v33);
  return v5;
}
