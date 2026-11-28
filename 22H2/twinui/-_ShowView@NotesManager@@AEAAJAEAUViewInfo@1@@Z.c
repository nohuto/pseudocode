/*
 * XREFs of ?_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x1802E87E0
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x1802E7BDC (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
 *     ?_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802E8D4C (-_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003E40C (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18017DFE4 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1ShowViewInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802C9C88 (--1ShowViewInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::IsFirstWindowAbove @ 0x1802CC934 (_anonymous_namespace_--IsFirstWindowAbove.c)
 *     _anonymous_namespace_::SetOwnerForWindowIfNeeded @ 0x1802CF868 (_anonymous_namespace_--SetOwnerForWindowIfNeeded.c)
 *     ?StartActivity@ShowViewInternal@NotesManagerTraceLogging@@QEAAXPEAX@Z @ 0x1802D1FE4 (-StartActivity@ShowViewInternal@NotesManagerTraceLogging@@QEAAXPEAX@Z.c)
 *     ?Stop@ShowViewInternal@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@_N11@Z @ 0x1802D61C4 (-Stop@ShowViewInternal@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@_N11@Z.c)
 *     ?_NeedsFocus@NotesManager@@AEAA_NAEBUViewInfo@1@@Z @ 0x1802E5720 (-_NeedsFocus@NotesManager@@AEAA_NAEBUViewInfo@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_ShowView(NotesManager *this, struct ViewInfo *a2)
{
  void *v4; // rbx
  bool v5; // r12
  __int64 v6; // rbx
  int v7; // eax
  unsigned int v8; // esi
  __int64 v9; // rdx
  bool v10; // r15
  LONG_PTR v11; // rdx
  char v12; // r14
  int v13; // eax
  char v14; // r13
  const char *v15; // r9
  const char *v16; // r9
  bool v17; // si
  bool v18; // r12
  const char *v19; // r9
  const char *v20; // r9
  const char *v21; // r9
  const char *v22; // r9
  signed __int32 v23; // eax
  signed __int32 v24; // ett
  int v25; // eax
  int v26; // eax
  bool v28[8]; // [rsp+48h] [rbp-C0h] BYREF
  HWND hWnd; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v30[2]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v31[40]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v30[1] = -2LL;
  v4 = (void *)*((_QWORD *)a2 + 3);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v31,
    (__int64)"ShowViewInternal");
  v31[0] = &NotesManagerTraceLogging::ShowViewInternal::`vftable';
  NotesManagerTraceLogging::ShowViewInternal::StartActivity((NotesManagerTraceLogging::ShowViewInternal *)v31, v4);
  v5 = 0;
  v30[0] = 0LL;
  v6 = *((_QWORD *)a2 + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v30);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 32LL))(v6, v30);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 4215LL;
LABEL_53:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_58;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v30[0] + 24LL))(v30[0], &hWnd);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 4218LL;
    goto LABEL_53;
  }
  v28[3] = 0;
  v10 = 0;
  v11 = *((_QWORD *)this + 26);
  v12 = 1;
  if ( !v11 )
    goto LABEL_46;
  v13 = anonymous_namespace_::SetOwnerForWindowIfNeeded(hWnd, v11, &v28[3]);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1082,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v13);
  _m_prefetchw((char *)a2 + 12);
  if ( _InterlockedOr((volatile signed __int32 *)a2 + 3, 0) )
  {
    if ( v28[3] )
    {
      v28[4] = 0;
      if ( (unsigned int)anonymous_namespace_::IsFirstWindowAbove(hWnd, *((HWND *)this + 26), &v28[4]) || v28[4] )
      {
        v14 = 0;
      }
      else
      {
        v14 = 1;
        if ( !SetWindowPos(hWnd, 0LL, 0, 0, 0, 0, 0x13u) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x108F,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v15);
      }
      v10 = 1;
      _InterlockedExchange((volatile __int32 *)a2 + 4, 1);
      if ( !SetForegroundWindow(hWnd) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x1093,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v16);
      goto LABEL_47;
    }
LABEL_46:
    v14 = 0;
    goto LABEL_47;
  }
  _m_prefetchw((char *)a2 + 12);
  if ( _InterlockedOr((volatile signed __int32 *)a2 + 3, 0)
    || NotesManager::_NeedsFocus((RTL_SRWLOCK *)this, (PVOID *)a2) )
  {
    v5 = 1;
  }
  v28[1] = v5;
  v17 = *((_BYTE *)this + 256) != 0 && v5;
  if ( v28[3] )
  {
    v18 = 0;
    v28[5] = 0;
    if ( !(unsigned int)anonymous_namespace_::IsFirstWindowAbove(hWnd, *((HWND *)this + 26), &v28[5]) )
      v18 = !v28[5];
    if ( v28[1] )
    {
      if ( v18 )
      {
        if ( !SetWindowPos(hWnd, 0LL, 0, 0, 0, 0, 0x13u) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x10AF,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v19);
        v17 = 0;
        v14 = 1;
      }
      else
      {
        v14 = 0;
      }
      v10 = 1;
      _InterlockedExchange((volatile __int32 *)a2 + 4, 1);
      if ( !SetForegroundWindow(hWnd) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x10B6,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v20);
      v5 = v28[1];
      goto LABEL_37;
    }
    if ( *((_BYTE *)this + 256) && !SetWindowPos(hWnd, *((HWND *)this + 26), 0, 0, 0, 0, 0x13u) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x10BB,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v21);
    v5 = 0;
  }
  v10 = 0;
  v14 = 0;
LABEL_37:
  if ( v17 )
  {
    v14 = 1;
    if ( !SetWindowPos(hWnd, 0LL, 0, 0, 0, 0, 0x13u) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x10C2,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v22);
  }
  if ( v5 )
  {
    _m_prefetchw((char *)a2 + 12);
    v23 = *((_DWORD *)a2 + 3);
    do
    {
      v24 = v23;
      v23 = _InterlockedCompareExchange((volatile signed __int32 *)a2 + 3, v23, v23);
    }
    while ( v24 != v23 );
    if ( !v23 )
    {
      _m_prefetchw((char *)a2 + 16);
      if ( !_InterlockedOr((volatile signed __int32 *)a2 + 4, 0) )
      {
        v10 = 1;
        _InterlockedExchange((volatile __int32 *)a2 + 4, 1);
        SetForegroundWindow(hWnd);
      }
    }
  }
LABEL_47:
  if ( (unsigned int)DwmpBeginTransitionRequest(4LL) )
  {
    v12 = 0;
  }
  else
  {
    v25 = DwmpTransitionWindow(hWnd, 25LL);
    if ( v25 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x10D5,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v25);
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a2 + 4) + 40LL))(*((_QWORD *)a2 + 4), 0LL);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 4312LL;
    goto LABEL_53;
  }
  if ( v12 )
  {
    v26 = DwmpEndTransitionRequest(4LL);
    if ( v26 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x10DB,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v26);
  }
  NotesManagerTraceLogging::ShowViewInternal::Stop(
    (NotesManagerTraceLogging::ShowViewInternal *)v31,
    (__int64)hWnd,
    v28[3],
    v14,
    v10);
  v8 = 0;
LABEL_58:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v30);
  NotesManagerTraceLogging::ShowViewInternal::~ShowViewInternal((NotesManagerTraceLogging::ShowViewInternal *)v31);
  return v8;
}
