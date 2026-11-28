/*
 * XREFs of ?MoveOutOfPenWorkspace@NotesManager@@EAGJXZ @ 0x102E32B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_UnRegisterForLayoutChanges@NotesManager@@AAEJXZ @ 0x10108A49 (-_UnRegisterForLayoutChanges@NotesManager@@AAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     wil::details::ScopeExitFn__lambda_40d8329e90feb2ea0756cabbc32c793f___::_ScopeExitFn__lambda_40d8329e90feb2ea0756cabbc32c793f___ @ 0x101449A0 (wil--details--ScopeExitFn__lambda_40d8329e90feb2ea0756cabbc32c793f___--_ScopeExitFn__lambda_40d8.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QAE@XZ @ 0x101BB9F5 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     wil::ResultFromException__lambda_e446b446791964b6880cfc91c489394f___ @ 0x102DA724 (wil--ResultFromException__lambda_e446b446791964b6880cfc91c489394f___.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x102DD5AC (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x102E09EF (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?StartActivity@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QAEXXZ @ 0x102E5D9B (-StartActivity@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QAEXXZ.c)
 *     ?Stop@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QAEXH@Z @ 0x102E85F8 (-Stop@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QAEXH@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x102F0647 (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_FixUpNoteWindowOwners@NotesManager@@AAEJXZ @ 0x102F1F02 (-_FixUpNoteWindowOwners@NotesManager@@AAEJXZ.c)
 *     ?_FocusOnWindow@NotesManager@@AAEJPAUHWND__@@AAUViewInfo@1@@Z @ 0x102F2D3A (-_FocusOnWindow@NotesManager@@AAEJPAUHWND__@@AAUViewInfo@1@@Z.c)
 *     ?_GetWindowToMoveBelowInDesktop@NotesManager@@AAEJPAPAUHWND__@@@Z @ 0x102F4006 (-_GetWindowToMoveBelowInDesktop@NotesManager@@AAEJPAPAUHWND__@@@Z.c)
 *     ?_HideNotesBackgroundWindow@NotesManager@@AAEJXZ @ 0x102F5856 (-_HideNotesBackgroundWindow@NotesManager@@AAEJXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x102FBD45 (-reset@-$shared_object@V-$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderT.c)
 */

int __stdcall NotesManager::MoveOutOfPenWorkspace(NotesManager *this)
{
  NotesManager *v1; // edi
  int v2; // esi
  void *v3; // eax
  void *v4; // eax
  int v5; // eax
  void *v6; // eax
  void *fixed; // eax
  int (__thiscall *v8)(_DWORD, _DWORD, _DWORD, int, int); // ecx
  void *v9; // eax
  int v10; // eax
  int v11; // esi
  int v12; // edi
  int (__thiscall *v13)(_DWORD, _DWORD, int, int, int); // ecx
  void *v14; // eax
  char v15; // al
  HWND LastActivePopup; // eax
  struct NotesManagerLogging *v17; // eax
  unsigned int v19; // [esp+0h] [ebp-114h]
  const char *v20; // [esp+4h] [ebp-110h]
  int v21; // [esp+8h] [ebp-10Ch]
  char *v22; // [esp+20h] [ebp-F4h] BYREF
  char v23; // [esp+24h] [ebp-F0h]
  int v24; // [esp+28h] [ebp-ECh]
  int v25; // [esp+2Ch] [ebp-E8h]
  int v26; // [esp+30h] [ebp-E4h] BYREF
  int v27; // [esp+34h] [ebp-E0h] BYREF
  int v28; // [esp+38h] [ebp-DCh]
  int v29; // [esp+3Ch] [ebp-D8h]
  HWND hWndInsertAfter; // [esp+40h] [ebp-D4h] BYREF
  char v31; // [esp+47h] [ebp-CDh]
  void **v32; // [esp+48h] [ebp-CCh] BYREF
  _BYTE v33[12]; // [esp+4Ch] [ebp-C8h] BYREF
  int v34; // [esp+58h] [ebp-BCh]
  int v35; // [esp+64h] [ebp-B0h]
  GUID v36; // [esp+6Ch] [ebp-A8h] BYREF
  _BYTE v37[104]; // [esp+8Ch] [ebp-88h] BYREF
  volatile signed __int32 *v38; // [esp+F4h] [ebp-20h] BYREF
  _BYTE v39[16]; // [esp+100h] [ebp-14h] BYREF
  int v40; // [esp+110h] [ebp-4h]
  void *retaddr; // [esp+118h] [ebp+4h]

  if ( *((_BYTE *)this + 296) || !*((_BYTE *)this + 60) )
    return 0;
  v1 = (NotesManager *)((char *)this - 68);
  v23 = 1;
  v22 = (char *)this - 68;
  v40 = 0;
  *((_BYTE *)this + 50) = 1;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v32,
    (int)"MoveOutOfPenWorkspace",
    (int)this + 50);
  v32 = &NotesManagerTelemetry::MoveOutOfPenWorkspace::`vftable';
  NotesManagerTelemetry::MoveOutOfPenWorkspace::StartActivity((NotesManagerTelemetry::MoveOutOfPenWorkspace *)&v32);
  LOBYTE(v40) = 2;
  if ( *((_DWORD *)this + 54) )
  {
    *((_BYTE *)this + 60) = 0;
    v3 = NotesManager::_UnRegisterForLayoutChanges((NotesManager *)((char *)this - 68));
    if ( (int)v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v3,
        v19,
        v20,
        v21);
    v27 = 0;
    v28 = 0;
    v29 = 0;
    LOBYTE(v40) = 3;
    v4 = (void *)wil::ResultFromException__lambda_e446b446791964b6880cfc91c489394f___();
    v2 = (int)v4;
    if ( (int)v4 >= 0 )
    {
      v31 = *((_BYTE *)this + 61);
      v5 = v27;
      *((_BYTE *)this + 61) = 0;
      if ( v5 != v28 )
      {
        v23 = 0;
        v6 = (void *)NotesManager::_HideNotesBackgroundWindow((NotesManager *)((char *)this - 68));
        if ( (int)v6 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v6,
            v19,
            v20,
            v21);
        hWndInsertAfter = 0;
        if ( NotesManager::_GetWindowToMoveBelowInDesktop((NotesManager *)((char *)this - 68), &hWndInsertAfter) )
          hWndInsertAfter = (HWND)(v31 == 0 ? 1 : -2);
        *((_DWORD *)this + 11) = 0;
        fixed = (void *)NotesManager::_FixUpNoteWindowOwners((NotesManager *)((char *)this - 68));
        if ( (int)fixed < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            fixed,
            v19,
            v20,
            v21);
        if ( *((_DWORD *)this + 10) )
        {
          v8 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int, int))(**((_DWORD **)this + 54) + 16);
          v9 = (void *)v8(v8, *((_DWORD *)this + 54), *((_DWORD *)this + 10), -2, 1);
          if ( (int)v9 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              v9,
              v19,
              v20,
              v21);
          if ( hWndInsertAfter != (HWND)-2 )
            SetWindowPos(*((HWND *)this + 10), hWndInsertAfter, 0, 0, 0, 0, 0x4013u);
          if ( _InterlockedOr8((volatile signed __int8 *)this + 51, 0) )
          {
            v10 = *((_DWORD *)this + 36);
            v11 = *((_DWORD *)this + 35);
            v31 = 1;
            v24 = v10;
            while ( v11 != v10 )
            {
              v12 = anonymous_namespace_::WindowFromViewWrapper(*(_DWORD *)(*(_DWORD *)v11 + 8));
              v25 = v12;
              if ( v12 )
              {
                if ( GetWindowBand(v12, &v26) )
                {
                  if ( v26 != 1 )
                  {
                    v13 = *(int (__thiscall **)(_DWORD, _DWORD, int, int, int))(**((_DWORD **)this + 54) + 16);
                    v14 = (void *)v13(v13, *((_DWORD *)this + 54), v25, -2, 1);
                    if ( (int)v14 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                        v14,
                        v19,
                        v20,
                        v21);
                  }
                }
              }
              else
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  (void *)0x8000FFFF,
                  v19,
                  v20,
                  v21);
              }
              v10 = v24;
              v11 += 8;
            }
            v15 = v31;
            v1 = (NotesManager *)((char *)this - 68);
          }
          else
          {
            v15 = 0;
          }
          if ( hWndInsertAfter == (HWND)-2 && !v15 )
          {
            LastActivePopup = GetLastActivePopup(*((HWND *)this + 10));
            NotesManager::_FocusOnWindow(v1, LastActivePopup, *(struct ViewInfo **)(v27 + 8 * ((v28 - v27) >> 3) - 8));
          }
        }
        NotesManagerTelemetry::MoveOutOfPenWorkspace::Stop(
          (NotesManagerTelemetry::MoveOutOfPenWorkspace *)&v32,
          ((v28 - v27) >> 3) - 1);
      }
      v2 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        2765,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v4,
        v19,
        v20,
        v21);
    }
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(&v27);
  }
  else
  {
    v2 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      2754,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (void *)0x80004005,
      v19,
      v20,
      v21);
  }
  v32 = &NotesManagerTelemetry::MoveOutOfPenWorkspace::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v32);
  wil::details::shared_object<wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v39);
  wil::details::shared_buffer::reset(&v38);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v37);
  if ( v35 == 1 )
  {
    v35 = 2;
    v17 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v17 + 1), &v36);
  }
  v35 = 3;
  if ( v34 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v33);
  *((_BYTE *)this + 50) = 0;
  wil::details::ScopeExitFn__lambda_40d8329e90feb2ea0756cabbc32c793f___::_ScopeExitFn__lambda_40d8329e90feb2ea0756cabbc32c793f___(&v22);
  return v2;
}
