/*
 * XREFs of ?MoveIntoPenWorkspace@NotesManager@@EAGJUtagPOINT@@PAPAUHMONITOR__@@@Z @ 0x102E2D40
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c72e3622285fb04d300e2b94fdd345ac___ @ 0x101446FA (Windows--Internal--ComTaskPool--QueueTask__lambda_c72e3622285fb04d300e2b94fdd345ac___.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QAE@XZ @ 0x101BB9F5 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??$LaunchApplication@_N@NotesManagerTelemetry@@SGX$$QA_N@Z @ 0x102DA421 (--$LaunchApplication@_N@NotesManagerTelemetry@@SGX$$QA_N@Z.c)
 *     wil::ResultFromException__lambda_e446b446791964b6880cfc91c489394f___ @ 0x102DA724 (wil--ResultFromException__lambda_e446b446791964b6880cfc91c489394f___.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x102DD5AC (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x102E09EF (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?IsScreenLocked@NotesManager@@EAGJPAH@Z @ 0x102E2A80 (-IsScreenLocked@NotesManager@@EAGJPAH@Z.c)
 *     ?StartActivity@MoveIntoPenWorkspace@NotesManagerTelemetry@@QAEXXZ @ 0x102E5D1E (-StartActivity@MoveIntoPenWorkspace@NotesManagerTelemetry@@QAEXXZ.c)
 *     ?Stop@MoveIntoPenWorkspace@NotesManagerTelemetry@@QAEXH@Z @ 0x102E8432 (-Stop@MoveIntoPenWorkspace@NotesManagerTelemetry@@QAEXH@Z.c)
 *     ?_CreateMainWindow@NotesManager@@AAEJXZ @ 0x102F1408 (-_CreateMainWindow@NotesManager@@AAEJXZ.c)
 *     ?_GetWindowAbove@NotesManager@@AAEJPAPAUHWND__@@@Z @ 0x102F3DC5 (-_GetWindowAbove@NotesManager@@AAEJPAPAUHWND__@@@Z.c)
 *     ?_RegisterForLayoutChanges@NotesManager@@AAEJXZ @ 0x102F7252 (-_RegisterForLayoutChanges@NotesManager@@AAEJXZ.c)
 *     ?_ShowNotesBackgroundWindow@NotesManager@@AAEJABUtagPOINT@@PAPAUHMONITOR__@@@Z @ 0x102F92BE (-_ShowNotesBackgroundWindow@NotesManager@@AAEJABUtagPOINT@@PAPAUHMONITOR__@@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x102FBD45 (-reset@-$shared_object@V-$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderT.c)
 */

int __thiscall NotesManager::MoveIntoPenWorkspace(void *ecx0, NotesManager *this, struct tagPOINT a3, HMONITOR *a4)
{
  NotesManager *v4; // ebx
  int v5; // esi
  void *v6; // eax
  void *v7; // eax
  void *v8; // ecx
  void *IsScreenLocked; // eax
  void *WindowAbove; // eax
  void *v11; // eax
  bool v12; // zf
  int v13; // edx
  int (__thiscall *v14)(_DWORD, _DWORD, _DWORD, _DWORD, int); // ecx
  void *v15; // eax
  void *MainWindow; // eax
  int v17; // eax
  int v18; // esi
  int v19; // ecx
  int v20; // esi
  int v21; // ebx
  void *v22; // eax
  int (__thiscall *v23)(_DWORD, _DWORD, _DWORD, _DWORD, int); // ecx
  void *v24; // eax
  _BYTE *v25; // ecx
  struct NotesManagerLogging *v26; // eax
  HWND LastActivePopup; // [esp-8h] [ebp-10Ch]
  unsigned int v29; // [esp+0h] [ebp-104h]
  const char *v30; // [esp+4h] [ebp-100h]
  int v31; // [esp+8h] [ebp-FCh]
  int v32; // [esp+1Ch] [ebp-E8h] BYREF
  int v33; // [esp+20h] [ebp-E4h] BYREF
  int v34; // [esp+24h] [ebp-E0h] BYREF
  int v35; // [esp+28h] [ebp-DCh]
  int v36; // [esp+2Ch] [ebp-D8h]
  HMONITOR *v37; // [esp+30h] [ebp-D4h]
  char v38; // [esp+36h] [ebp-CEh] BYREF
  char v39; // [esp+37h] [ebp-CDh]
  void **v40; // [esp+38h] [ebp-CCh] BYREF
  _BYTE v41[12]; // [esp+3Ch] [ebp-C8h] BYREF
  int v42; // [esp+48h] [ebp-BCh]
  int v43; // [esp+54h] [ebp-B0h]
  GUID v44; // [esp+5Ch] [ebp-A8h] BYREF
  _BYTE v45[104]; // [esp+7Ch] [ebp-88h] BYREF
  volatile signed __int32 *v46; // [esp+E4h] [ebp-20h] BYREF
  _BYTE v47[16]; // [esp+F0h] [ebp-14h] BYREF
  int v48; // [esp+100h] [ebp-4h]
  void *retaddr; // [esp+108h] [ebp+4h]

  v4 = this;
  v37 = a4;
  if ( *((_BYTE *)this + 296) || *((_BYTE *)this + 60) )
    return 0;
  *a4 = 0;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v40,
    (int)"MoveIntoPenWorkspace",
    (int)ecx0);
  v40 = &NotesManagerTelemetry::MoveIntoPenWorkspace::`vftable';
  NotesManagerTelemetry::MoveIntoPenWorkspace::StartActivity((NotesManagerTelemetry::MoveIntoPenWorkspace *)&v40);
  v48 = 0;
  if ( *((_DWORD *)this + 54) )
  {
    v34 = 0;
    v35 = 0;
    v36 = 0;
    LOBYTE(v48) = 1;
    v6 = (void *)wil::ResultFromException__lambda_e446b446791964b6880cfc91c489394f___();
    v5 = (int)v6;
    if ( (int)v6 >= 0 )
    {
      *((_BYTE *)this + 60) = 1;
      v7 = (void *)NotesManager::_RegisterForLayoutChanges((NotesManager *)((char *)this - 68));
      v8 = retaddr;
      if ( (int)v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v7,
          v29,
          v30,
          v31);
      v33 = 0;
      IsScreenLocked = (void *)NotesManager::IsScreenLocked(v8, this, &v33);
      if ( (int)IsScreenLocked < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          IsScreenLocked,
          v29,
          v30,
          v31);
      WindowAbove = (void *)NotesManager::_GetWindowAbove((NotesManager *)((char *)this - 68), (HWND *)this + 11);
      if ( (int)WindowAbove < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          WindowAbove,
          v29,
          v30,
          v31);
      v11 = (void *)NotesManager::_ShowNotesBackgroundWindow((NotesManager *)((char *)this - 68), &a3, v37);
      if ( (int)v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v11,
          v29,
          v30,
          v31);
      if ( v33 )
      {
        v12 = *((_DWORD *)this + 9) == 0;
        v13 = 17;
        v37 = (HMONITOR *)17;
        if ( !v12 )
        {
          v14 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, int))(**((_DWORD **)this + 54) + 16);
          v15 = (void *)v14(v14, *((_DWORD *)this + 54), *((_DWORD *)this + 9), 0, 17);
          if ( (int)v15 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              v15,
              v29,
              v30,
              v31);
          v13 = 17;
        }
      }
      else
      {
        v13 = 13;
        v37 = (HMONITOR *)13;
      }
      if ( !*((_DWORD *)this + 10) )
      {
        MainWindow = (void *)NotesManager::_CreateMainWindow((NotesManager *)((char *)this - 68));
        if ( (int)MainWindow < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            MainWindow,
            v29,
            v30,
            v31);
        v13 = (int)v37;
      }
      v17 = v34;
      *((_BYTE *)this + 61) = 0;
      if ( v17 == v35 )
      {
        if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_DWORD *)this + 47) )
        {
          v5 = -2147418113;
        }
        else
        {
          v18 = *((_DWORD *)this + 47);
          *((_BYTE *)this + 61) = 1;
          v38 = 0;
          NotesManagerTelemetry::LaunchApplication<bool>(&v38);
          v32 = v18;
          v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_c72e3622285fb04d300e2b94fdd345ac___(v19, &v32);
          NotesManagerTelemetry::MoveIntoPenWorkspace::Stop((NotesManagerTelemetry::MoveIntoPenWorkspace *)&v40, -1);
        }
      }
      else
      {
        v39 = 0;
        if ( _InterlockedOr8((volatile signed __int8 *)this + 51, 0) )
        {
          *((_BYTE *)this + 51) = 0;
          v20 = v34;
          v21 = v35;
          v39 = 1;
          while ( v20 != v21 )
          {
            v22 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**(_DWORD **)(*(_DWORD *)v20 + 12) + 64))(
                            *(_DWORD *)(**(_DWORD **)(*(_DWORD *)v20 + 12) + 64),
                            *(_DWORD *)(*(_DWORD *)v20 + 12),
                            0);
            if ( (int)v22 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                v22,
                v29,
                v30,
                v31);
            v20 += 8;
          }
          v4 = this;
          v13 = (int)v37;
        }
        if ( *((_DWORD *)v4 + 10) )
        {
          v23 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, int))(**((_DWORD **)v4 + 54) + 16);
          v24 = (void *)v23(v23, *((_DWORD *)v4 + 54), *((_DWORD *)v4 + 10), 0, v13);
          if ( (int)v24 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              v24,
              v29,
              v30,
              v31);
          v25 = (char *)v4 + 52;
          if ( v39 )
          {
            *v25 = 1;
            SwitchToThisWindow(*((HWND *)v4 + 10), 1);
          }
          else
          {
            *v25 = 0;
            LastActivePopup = GetLastActivePopup(*((HWND *)v4 + 10));
            SwitchToThisWindow(LastActivePopup, 1);
          }
        }
        NotesManagerTelemetry::MoveIntoPenWorkspace::Stop(
          (NotesManagerTelemetry::MoveIntoPenWorkspace *)&v40,
          ((v35 - v34) >> 3) - 1);
        v5 = 0;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        2640,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v6,
        v29,
        v30,
        v31);
    }
    LOBYTE(v48) = 0;
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(&v34);
  }
  else
  {
    v5 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      2632,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (void *)0x80004005,
      v29,
      v30,
      v31);
  }
  v48 = -1;
  v40 = &NotesManagerTelemetry::MoveIntoPenWorkspace::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v40);
  v48 = 2;
  wil::details::shared_object<wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v47);
  LOBYTE(v48) = 4;
  wil::details::shared_buffer::reset(&v46);
  LOBYTE(v48) = 3;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v45);
  if ( v43 == 1 )
  {
    v43 = 2;
    v26 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v26 + 1), &v44);
  }
  v43 = 3;
  LOBYTE(v48) = 2;
  if ( v42 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v41);
  v48 = -1;
  return v5;
}
