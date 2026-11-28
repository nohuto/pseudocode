/*
 * XREFs of ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x1802E80AC
 * Callers:
 *     ?_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x1802E49C4 (-_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x1802E85E4 (-_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003E40C (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ??4?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18003F000 (--4-$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18009C92C (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18012B6E8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1ShowAsStandaloneInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802C9C30 (--1ShowAsStandaloneInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::GetScreenCenterLocationForNote @ 0x1802CC098 (_anonymous_namespace_--GetScreenCenterLocationForNote.c)
 *     _anonymous_namespace_::IsWindowRightToLeft @ 0x1802CCF00 (_anonymous_namespace_--IsWindowRightToLeft.c)
 *     ?StartActivity@ShowAsStandaloneInternal@NotesManagerTraceLogging@@QEAAXPEAXI_N1@Z @ 0x1802D1DD4 (-StartActivity@ShowAsStandaloneInternal@NotesManagerTraceLogging@@QEAAXPEAXI_N1@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1802DFD34 (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x1802E308C (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1802E3218 (-_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z.c)
 *     ?_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z @ 0x1802E36C4 (-_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z.c)
 *     ?_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z @ 0x1802E6D74 (-_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z @ 0x1802E7B40 (-_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z.c)
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x1802E7BDC (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_ShowAsStandalone(
        NotesManager *this,
        struct ViewInfo *a2,
        unsigned int a3,
        const struct NotesManager::NoteShowPreferences *a4)
{
  int (__fastcall ****v8)(_QWORD, GUID *, __int64 *); // r12
  void *v9; // rbx
  __int64 v10; // rax
  int v11; // r12d
  bool v12; // r13
  int ViewSizeAndPosition; // eax
  unsigned int LastError; // ebx
  __int64 v15; // r9
  __int64 v16; // rdx
  LONG x; // esi
  POINT v18; // rdi
  LONG v19; // ebx
  int v20; // eax
  int v21; // ebx
  bool v22; // zf
  HMONITOR v23; // rax
  const char *v24; // r9
  __int64 v25; // rdx
  __int64 *v26; // r13
  __int64 v27; // rcx
  struct tagPOINT v28; // r9
  struct tagPOINT v29; // r8
  struct tagPOINT v30; // rsi
  int IsWindowRightToLeft; // eax
  int WindowShowSizeAndPosition; // eax
  int v33; // eax
  HWND v34; // rax
  int v35; // eax
  struct NotesManager::NoteShowPreferences *v36; // rdi
  __int64 v37; // rbx
  int v38; // eax
  __int64 v39; // rdx
  int v40; // eax
  int v41; // edx
  bool v43; // [rsp+30h] [rbp-D0h] BYREF
  struct tagPOINT v44; // [rsp+38h] [rbp-C8h]
  __int64 v45[2]; // [rsp+40h] [rbp-C0h] BYREF
  struct tagRECT v46; // [rsp+50h] [rbp-B0h] BYREF
  struct tagSIZE v47; // [rsp+60h] [rbp-A0h] BYREF
  struct tagPOINT v48; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v49; // [rsp+70h] [rbp-90h]
  POINT pt; // [rsp+78h] [rbp-88h] BYREF
  struct tagSIZE v51; // [rsp+80h] [rbp-80h] BYREF
  struct tagPOINT v52; // [rsp+88h] [rbp-78h] BYREF
  struct tagPOINT v53; // [rsp+90h] [rbp-70h] BYREF
  struct tagRECT v54; // [rsp+A0h] [rbp-60h]
  struct NotesManager::NoteShowPreferences *v55; // [rsp+B0h] [rbp-50h]
  HWND hWnd[3]; // [rsp+B8h] [rbp-48h] BYREF
  struct tagRECT v57; // [rsp+D0h] [rbp-30h] BYREF
  tagMONITORINFO mi; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v59[40]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  hWnd[1] = (HWND)-2LL;
  v55 = a4;
  v49 = a3;
  v44 = (struct tagPOINT)a2;
  v8 = (int (__fastcall ****)(_QWORD, GUID *, __int64 *))((char *)a2 + 24);
  *(_QWORD *)&v54.left = (char *)a2 + 24;
  v9 = (void *)*((_QWORD *)a2 + 3);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v59,
    (__int64)"ShowAsStandaloneInternal");
  v59[0] = &NotesManagerTraceLogging::ShowAsStandaloneInternal::`vftable';
  NotesManagerTraceLogging::ShowAsStandaloneInternal::StartActivity(
    (NotesManagerTraceLogging::ShowAsStandaloneInternal *)v59,
    v9,
    a3,
    *(_BYTE *)a4,
    *((_BYTE *)a4 + 1));
  _InterlockedExchange((volatile __int32 *)a2 + 3, *((_BYTE *)a4 + 1) == 0);
  v10 = anonymous_namespace_::WindowFromViewWrapper(*v8);
  if ( !v10 || (v11 = ~(_DWORD)v10, (_DWORD)v10 == -1) )
  {
    LastError = -2147418113;
    v15 = 2147549183LL;
    v16 = 5354LL;
    goto LABEL_48;
  }
  v12 = a3 != 0;
  pt = 0LL;
  v47 = 0LL;
  ViewSizeAndPosition = NotesManager::_GetViewSizeAndPosition((RTL_SRWLOCK *)this, v11, &v47, &pt);
  LastError = ViewSizeAndPosition;
  if ( ViewSizeAndPosition < 0 )
  {
    v15 = (unsigned int)ViewSizeAndPosition;
    v16 = 5361LL;
LABEL_48:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v15);
    goto LABEL_49;
  }
  x = pt.x;
  v18 = pt;
  v19 = 0;
  v48 = 0LL;
  v51 = 0LL;
  if ( v49 )
  {
    v20 = NotesManager::_GetViewSizeAndPosition((RTL_SRWLOCK *)this, v49, &v51, &v48);
    v21 = v20;
    if ( v20 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x14F9,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v20);
    v22 = v21 == 0;
    v19 = v48.x;
    if ( v22 )
      v18 = v48;
    else
      v12 = 0;
  }
  if ( *((_BYTE *)this + 256) && (unsigned int)NotesManager::_GetViewCount((RTL_SRWLOCK *)this) == 2 )
  {
    v23 = MonitorFromWindow(*((HWND *)this + 25), 2u);
    if ( !v23 )
    {
      v25 = 5387LL;
LABEL_17:
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)v25,
                    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    v24);
      goto LABEL_49;
    }
  }
  else
  {
    v23 = MonitorFromPoint(v18, 1u);
    if ( !v23 )
    {
      v25 = 5392LL;
      goto LABEL_17;
    }
  }
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 36);
  if ( !GetMonitorInfoW(v23, &mi) )
  {
    LastError = -2147418113;
    v15 = 2147549183LL;
    v16 = 5395LL;
    goto LABEL_48;
  }
  v53 = 0LL;
  v52 = 0LL;
  v22 = !v12;
  v26 = *(__int64 **)&v54.left;
  v27 = **(_QWORD **)&v54.left;
  if ( v22 )
  {
    anonymous_namespace_::GetScreenCenterLocationForNote(v27, &mi, (int *)&v47, (__int64)&v52, (__int64)&v53);
    v28 = v53;
    v29 = v52;
    v30 = v44;
  }
  else
  {
    v43 = 0;
    IsWindowRightToLeft = anonymous_namespace_::IsWindowRightToLeft(v27, &v43);
    if ( IsWindowRightToLeft < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1522,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)IsWindowRightToLeft);
    v46.left = x;
    v46.top = pt.y;
    v46.right = x + v47.cx;
    v46.bottom = pt.y + v47.cy;
    *(_QWORD *)&v54.left = __PAIR64__(v48.y, v19);
    v54.right = v19 + v51.cx;
    v54.bottom = v48.y + v51.cy;
    v57 = v54;
    v30 = v44;
    WindowShowSizeAndPosition = NotesManager::_GetWindowShowSizeAndPosition(
                                  this,
                                  *(const struct ViewInfo **)&v44,
                                  &mi.rcMonitor,
                                  &v57,
                                  &v46,
                                  v43);
    LastError = WindowShowSizeAndPosition;
    if ( WindowShowSizeAndPosition < 0 )
    {
      v15 = (unsigned int)WindowShowSizeAndPosition;
      v16 = 5416LL;
      goto LABEL_48;
    }
    v44.x = v46.right - v46.left;
    v44.y = v46.bottom - v46.top;
    v29 = v44;
    v52 = v44;
    v44 = *(struct tagPOINT *)&v46.left;
    v28 = *(struct tagPOINT *)&v46.left;
    v53 = *(struct tagPOINT *)&v46.left;
  }
  v33 = NotesManager::_SetViewSizeAndPosition((RTL_SRWLOCK *)this, v11, (struct tagSIZE)v29, v28);
  LastError = v33;
  if ( v33 < 0 )
  {
    v15 = (unsigned int)v33;
    v16 = 5422LL;
    goto LABEL_48;
  }
  v34 = (HWND)anonymous_namespace_::WindowFromViewWrapper((int (__fastcall ***)(_QWORD, GUID *, __int64 *))*v26);
  if ( !v34 )
  {
    LastError = -2147023728;
    v15 = 2147943568LL;
    v16 = 5426LL;
    goto LABEL_48;
  }
  v35 = NotesManager::_SendPositionChangingInfo(this, v34, v11);
  LastError = v35;
  if ( v35 < 0 )
  {
    v15 = (unsigned int)v35;
    v16 = 5427LL;
    goto LABEL_48;
  }
  v36 = v55;
  if ( *(_BYTE *)v55 || !*((_BYTE *)v55 + 1) )
  {
    if ( *((_BYTE *)v55 + 1) )
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 81);
      Microsoft::WRL::ComPtr<IPopupWindow>::operator=((__int64 *)this + 82, v26);
      if ( this != (NotesManager *)-648LL )
        ReleaseSRWLockExclusive((PSRWLOCK)this + 81);
    }
    v45[0] = 0LL;
    v37 = *(_QWORD *)(*(_QWORD *)&v30 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v45);
    v38 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v37 + 32LL))(v37, v45);
    LastError = v38;
    if ( v38 < 0 )
    {
      v39 = 5439LL;
LABEL_42:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v39,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v38);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v45);
      goto LABEL_49;
    }
    v38 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v45[0] + 24LL))(v45[0], hWnd);
    LastError = v38;
    if ( v38 < 0 )
    {
      v39 = 5442LL;
      goto LABEL_42;
    }
    _InterlockedExchange((volatile __int32 *)(*(_QWORD *)&v30 + 16LL), 1);
    SetForegroundWindow(hWnd[0]);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v45);
  }
  v40 = NotesManager::_SetWindowVisibility(this, *(struct ViewInfo **)&v30, 1, v36, 0);
  LastError = v40;
  if ( v40 < 0 )
  {
    v15 = (unsigned int)v40;
    v16 = 5448LL;
    goto LABEL_48;
  }
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v59, v41);
  LastError = 0;
LABEL_49:
  NotesManagerTraceLogging::ShowAsStandaloneInternal::~ShowAsStandaloneInternal((NotesManagerTraceLogging::ShowAsStandaloneInternal *)v59);
  return LastError;
}
