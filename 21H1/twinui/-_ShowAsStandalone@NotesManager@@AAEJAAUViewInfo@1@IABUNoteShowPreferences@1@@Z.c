/*
 * XREFs of ?_ShowAsStandalone@NotesManager@@AAEJAAUViewInfo@1@IABUNoteShowPreferences@1@@Z @ 0x102F8BA7
 * Callers:
 *     ?_HandleViewPendingWork@NotesManager@@AAEJAAUViewInfo@1@@Z @ 0x102F553D (-_HandleViewPendingWork@NotesManager@@AAEJAAUViewInfo@1@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AAEJIIABUNoteShowPreferences@1@@Z @ 0x102F9168 (-_ShowAsStandalone@NotesManager@@AAEJIIABUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100CF5C1 (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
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
 *     _anonymous_namespace_::GetScreenCenterLocationForNote @ 0x102E1BC0 (_anonymous_namespace_--GetScreenCenterLocationForNote.c)
 *     _anonymous_namespace_::IsWindowRightToLeft @ 0x102E2C50 (_anonymous_namespace_--IsWindowRightToLeft.c)
 *     ?StartActivity@ShowAsStandaloneInternal@NotesManagerTraceLogging@@QAEXPAXI_N1@Z @ 0x102E690E (-StartActivity@ShowAsStandaloneInternal@NotesManagerTraceLogging@@QAEXPAXI_N1@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x102F0647 (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_GetViewCount@NotesManager@@AAEKXZ @ 0x102F39FC (-_GetViewCount@NotesManager@@AAEKXZ.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@AAEJIPAUtagSIZE@@PAUtagPOINT@@@Z @ 0x102F3AFD (-_GetViewSizeAndPosition@NotesManager@@AAEJIPAUtagSIZE@@PAUtagPOINT@@@Z.c)
 *     ?_GetWindowShowSizeAndPosition@NotesManager@@AAEJABUViewInfo@1@ABUtagRECT@@1AAU3@_N@Z @ 0x102F3F0A (-_GetWindowShowSizeAndPosition@NotesManager@@AAEJABUViewInfo@1@ABUtagRECT@@1AAU3@_N@Z.c)
 *     ?_SendPositionChangingInfo@NotesManager@@AAEJPAUHWND__@@I@Z @ 0x102F7662 (-_SendPositionChangingInfo@NotesManager@@AAEJPAUHWND__@@I@Z.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AAEJIUtagSIZE@@UtagPOINT@@@Z @ 0x102F83F6 (-_SetViewSizeAndPosition@NotesManager@@AAEJIUtagSIZE@@UtagPOINT@@@Z.c)
 *     ?_SetWindowVisibility@NotesManager@@AAEJAAUViewInfo@1@_NABUNoteShowPreferences@1@1@Z @ 0x102F846C (-_SetWindowVisibility@NotesManager@@AAEJAAUViewInfo@1@_NABUNoteShowPreferences@1@1@Z.c)
 */

int __thiscall NotesManager::_ShowAsStandalone(
        NotesManager *this,
        struct ViewInfo *a2,
        unsigned int a3,
        const struct NotesManager::NoteShowPreferences *a4)
{
  void *v5; // esi
  int v6; // eax
  unsigned int v7; // eax
  int ViewSizeAndPosition; // esi
  int v9; // edx
  LONG x; // esi
  void *v11; // eax
  void *v12; // esi
  bool v13; // zf
  LONG v14; // edi
  HMONITOR v15; // edx
  _DWORD **v16; // ecx
  LONG top; // edx
  LONG left; // esi
  LONG cy; // eax
  LONG cx; // ecx
  void *IsWindowRightToLeft; // eax
  unsigned int v22; // edi
  HWND v23; // eax
  struct NotesManager::NoteShowPreferences *v24; // edi
  int v25; // esi
  int v26; // edx
  int v27; // ecx
  volatile signed __int32 *v28; // edi
  struct NotesManagerLogging *v29; // eax
  struct NotesManagerLogging *v30; // eax
  char v32; // [esp-8h] [ebp-18Ch]
  char v33; // [esp-4h] [ebp-188h]
  void *v34; // [esp+0h] [ebp-184h]
  const char *v35; // [esp+4h] [ebp-180h]
  const char *v36; // [esp+8h] [ebp-17Ch]
  struct tagRECT v37; // [esp+10h] [ebp-174h] BYREF
  struct tagRECT v38; // [esp+20h] [ebp-164h] BYREF
  HWND hWnd; // [esp+30h] [ebp-154h] BYREF
  struct NotesManager::NoteShowPreferences *v40; // [esp+34h] [ebp-150h]
  unsigned int v41; // [esp+38h] [ebp-14Ch]
  LONG v42; // [esp+3Ch] [ebp-148h]
  struct tagSIZE v43; // [esp+40h] [ebp-144h] BYREF
  struct tagPOINT v44; // [esp+48h] [ebp-13Ch] BYREF
  struct tagSIZE v45; // [esp+50h] [ebp-134h] BYREF
  bool v46[4]; // [esp+58h] [ebp-12Ch] BYREF
  LONG y; // [esp+5Ch] [ebp-128h]
  struct tagPOINT v48; // [esp+60h] [ebp-124h] BYREF
  POINT pt; // [esp+68h] [ebp-11Ch] BYREF
  struct tagPOINT v50; // [esp+70h] [ebp-114h]
  struct tagSIZE v51; // [esp+78h] [ebp-10Ch] BYREF
  int *v52; // [esp+80h] [ebp-104h]
  struct ViewInfo *v53; // [esp+84h] [ebp-100h]
  int v54; // [esp+88h] [ebp-FCh] BYREF
  bool v55; // [esp+8Fh] [ebp-F5h]
  void **v56; // [esp+90h] [ebp-F4h] BYREF
  _BYTE v57[12]; // [esp+94h] [ebp-F0h] BYREF
  int v58; // [esp+A0h] [ebp-E4h]
  int v59; // [esp+ACh] [ebp-D8h]
  GUID ActivityId; // [esp+B4h] [ebp-D0h] BYREF
  _BYTE v61[104]; // [esp+D4h] [ebp-B0h] BYREF
  volatile signed __int32 *v62; // [esp+13Ch] [ebp-48h] BYREF
  volatile signed __int32 **v63; // [esp+148h] [ebp-3Ch]
  tagMONITORINFO mi; // [esp+14Ch] [ebp-38h] BYREF
  int v65; // [esp+180h] [ebp-4h]
  void *retaddr; // [esp+188h] [ebp+4h]

  v53 = a2;
  v40 = a4;
  v5 = (void *)*((_DWORD *)a2 + 2);
  v52 = (int *)((char *)a2 + 8);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v56,
    (int)"ShowAsStandaloneInternal",
    (int)this);
  v33 = *((_BYTE *)a4 + 1);
  v32 = *(_BYTE *)a4;
  v56 = &NotesManagerTraceLogging::ShowAsStandaloneInternal::`vftable';
  NotesManagerTraceLogging::ShowAsStandaloneInternal::StartActivity(
    (NotesManagerTraceLogging::ShowAsStandaloneInternal *)&v56,
    v5,
    a3,
    v32,
    v33);
  v65 = 0;
  *((_BYTE *)a2 + 3) = *((_BYTE *)a4 + 1) == 0;
  v6 = anonymous_namespace_::WindowFromViewWrapper((_DWORD **)*v52);
  if ( !v6 || (v7 = ~v6, (v41 = v7) == 0) )
  {
    v9 = 5344;
    goto LABEL_48;
  }
  v55 = a3 != 0;
  pt.x = 0;
  pt.y = 0;
  v45.cx = 0;
  v45.cy = 0;
  ViewSizeAndPosition = NotesManager::_GetViewSizeAndPosition((RTL_SRWLOCK *)this, v7, &v45, &pt);
  if ( ViewSizeAndPosition < 0 )
  {
    v9 = 5351;
    goto LABEL_49;
  }
  x = pt.x;
  v42 = pt.x;
  y = pt.y;
  v48.x = 0;
  v48.y = 0;
  v43.cx = 0;
  v43.cy = 0;
  if ( a3 )
  {
    v11 = (void *)NotesManager::_GetViewSizeAndPosition((RTL_SRWLOCK *)this, a3, &v43, &v48);
    v12 = v11;
    v13 = v11 == 0;
    if ( (int)v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v11,
        (unsigned int)v34,
        v35,
        (int)v36);
      v13 = v12 == 0;
    }
    if ( v13 )
    {
      x = v48.x;
      v14 = v48.y;
      goto LABEL_11;
    }
    x = v42;
    v55 = 0;
  }
  v14 = y;
LABEL_11:
  if ( *((_BYTE *)this + 128) && NotesManager::_GetViewCount((RTL_SRWLOCK *)this) == 2 )
  {
    v15 = MonitorFromWindow(*((HWND *)this + 26), 2u);
    if ( !v15 )
      goto LABEL_17;
  }
  else
  {
    v15 = MonitorFromPoint((POINT)__PAIR64__(v14, x), 1u);
    if ( !v15 )
    {
LABEL_17:
      ViewSizeAndPosition = wil::details::in1diag3::Return_GetLastError(
                              (int)retaddr,
                              (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                              v34,
                              (unsigned int)v35,
                              v36);
      goto LABEL_50;
    }
  }
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 0x24u);
  if ( !GetMonitorInfoW(v15, &mi) )
  {
    v9 = 5385;
LABEL_48:
    ViewSizeAndPosition = -2147418113;
    goto LABEL_49;
  }
  v16 = (_DWORD **)*v52;
  v44.x = 0;
  v44.y = 0;
  v51.cx = 0;
  v51.cy = 0;
  if ( v55 )
  {
    v46[0] = 0;
    IsWindowRightToLeft = (void *)anonymous_namespace_::IsWindowRightToLeft(v16, v46);
    if ( (int)IsWindowRightToLeft < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        IsWindowRightToLeft,
        (unsigned int)v34,
        v35,
        (int)v36);
    v38.left = pt.x;
    v38.top = pt.y;
    v38.right = pt.x + v45.cx;
    v38.bottom = pt.y + v45.cy;
    v51.cx = v48.x + v43.cx;
    v50 = v48;
    v51.cy = v48.y + v43.cy;
    v37.left = v48.x;
    v37.top = v48.y;
    v37.right = v48.x + v43.cx;
    v37.bottom = v48.y + v43.cy;
    ViewSizeAndPosition = NotesManager::_GetWindowShowSizeAndPosition(this, v53, &mi.rcMonitor, &v37, &v38, v46[0]);
    if ( ViewSizeAndPosition < 0 )
    {
      v9 = 5406;
      goto LABEL_49;
    }
    left = v38.left;
    cx = v38.right - v38.left;
    top = v38.top;
    cy = v38.bottom - v38.top;
  }
  else
  {
    anonymous_namespace_::GetScreenCenterLocationForNote(v16, &mi, &v45.cx, &v51.cx, &v44.x);
    top = v44.y;
    left = v44.x;
    cy = v51.cy;
    cx = v51.cx;
  }
  v22 = v41;
  ViewSizeAndPosition = NotesManager::_SetViewSizeAndPosition(
                          (RTL_SRWLOCK *)this,
                          v41,
                          (struct tagSIZE)__PAIR64__(cy, cx),
                          (struct tagPOINT)__PAIR64__(top, left));
  if ( ViewSizeAndPosition < 0 )
  {
    v9 = 5412;
    goto LABEL_49;
  }
  v23 = (HWND)anonymous_namespace_::WindowFromViewWrapper((_DWORD **)*v52);
  if ( !v23 )
  {
    ViewSizeAndPosition = -2147023728;
    v9 = 5416;
    goto LABEL_49;
  }
  ViewSizeAndPosition = (int)NotesManager::_SendPositionChangingInfo(this, v23, v22);
  if ( ViewSizeAndPosition < 0 )
  {
    v9 = 5417;
    goto LABEL_49;
  }
  v24 = v40;
  if ( *(_BYTE *)v40 || !*((_BYTE *)v40 + 1) )
  {
    if ( *((_BYTE *)v40 + 1) )
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 87);
      Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=((int *)this + 88, v52);
      if ( this != (NotesManager *)-348 )
        ReleaseSRWLockExclusive((PSRWLOCK)this + 87);
    }
    v54 = 0;
    LOBYTE(v65) = 1;
    v25 = *((_DWORD *)v53 + 3);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v54);
    ViewSizeAndPosition = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v25 + 16))(
                            *(_DWORD *)(*(_DWORD *)v25 + 16),
                            v25,
                            &v54);
    if ( ViewSizeAndPosition < 0 )
    {
      v26 = 5429;
LABEL_42:
      wil::details::in1diag3::Return_Hr(
        v26,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (void *)ViewSizeAndPosition,
        (unsigned int)v34,
        v35,
        (int)v36);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v54);
      goto LABEL_50;
    }
    ViewSizeAndPosition = (*(int (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v54 + 12))(
                            *(_DWORD *)(*(_DWORD *)v54 + 12),
                            v54,
                            &hWnd);
    if ( ViewSizeAndPosition < 0 )
    {
      v26 = 5432;
      goto LABEL_42;
    }
    *((_BYTE *)v53 + 4) = 1;
    SetForegroundWindow(hWnd);
    LOBYTE(v65) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v54);
  }
  ViewSizeAndPosition = (int)NotesManager::_SetWindowVisibility(this, v53, 1, v24, 0);
  if ( ViewSizeAndPosition >= 0 )
  {
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v56, v27);
    ViewSizeAndPosition = 0;
    goto LABEL_50;
  }
  v9 = 5438;
LABEL_49:
  wil::details::in1diag3::Return_Hr(
    v9,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (void *)ViewSizeAndPosition,
    (unsigned int)v34,
    v35,
    (int)v36);
LABEL_50:
  v56 = &NotesManagerTraceLogging::ShowAsStandaloneInternal::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v56);
  if ( v63 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v63, 0xFFFFFFFF) )
    {
      v28 = (volatile signed __int32 *)v63;
      if ( v63 )
      {
        wil::details::shared_buffer::reset(v63 + 37);
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v28 + 11));
        if ( *((_DWORD *)v28 + 1) == 1 )
        {
          *((_DWORD *)v28 + 1) = 2;
          v29 = NotesManagerLogging::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v29 + 1), (LPCGUID)(v28 + 3));
        }
        *((_DWORD *)v28 + 1) = 3;
        operator delete((void *)v28);
      }
    }
    v63 = 0;
  }
  wil::details::shared_buffer::reset(&v62);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v61);
  if ( v59 == 1 )
  {
    v59 = 2;
    v30 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v30 + 1), &ActivityId);
  }
  v59 = 3;
  if ( v58 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v57);
  return ViewSizeAndPosition;
}
