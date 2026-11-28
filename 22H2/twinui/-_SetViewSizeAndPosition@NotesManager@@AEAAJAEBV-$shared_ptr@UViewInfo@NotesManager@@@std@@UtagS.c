/*
 * XREFs of ?_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x1802E7810
 * Callers:
 *     ?_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z @ 0x1802E5518 (-_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z @ 0x1802E7B40 (-_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003E40C (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18012B6E8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??0MinNoteHeightHack@NotesManager@@QEAA@AEBUViewInfo@1@AEBUtagRECT@@H@Z @ 0x1802C8E0C (--0MinNoteHeightHack@NotesManager@@QEAA@AEBUViewInfo@1@AEBUtagRECT@@H@Z.c)
 *     ??1SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802C9B28 (--1SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ @ 0x1802CEF18 (-ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ.c)
 *     ?StartActivity@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802D1784 (-StartActivity@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@AE.c)
 *     ?Stop@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x1802D5780 (-Stop@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@AEBUtagRECT@@@Z.c)
 *     ?_GetChromeOffsets@NotesManager@@CAJAEBUViewInfo@1@PEAUtagRECT@@@Z @ 0x1802E224C (-_GetChromeOffsets@NotesManager@@CAJAEBUViewInfo@1@PEAUtagRECT@@@Z.c)
 *     ?_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x1802EA25C (-_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall NotesManager::_SetViewSizeAndPosition(
        __int64 a1,
        const struct ViewInfo **a2,
        struct tagSIZE a3,
        __int64 a4)
{
  void *v7; // rsi
  LONG cy; // r12d
  int ChromeOffsets; // eax
  unsigned int LastError; // esi
  int updated; // eax
  __int64 v12; // rsi
  int v13; // eax
  __int64 v14; // rdx
  const char *v15; // r9
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rdx
  HWND hWnd; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v21; // [rsp+28h] [rbp-D8h] BYREF
  struct tagPOINT v22; // [rsp+30h] [rbp-D0h] BYREF
  struct tagSIZE v23; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+48h] [rbp-B8h]
  struct tagRECT v25; // [rsp+50h] [rbp-B0h] BYREF
  tagRECT v26; // [rsp+60h] [rbp-A0h] BYREF
  tagRECT Rect; // [rsp+70h] [rbp-90h] BYREF
  struct tagRECT v28; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v29[40]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  v24 = -2LL;
  v23 = a3;
  v22 = (struct tagPOINT)a4;
  v7 = (void *)*((_QWORD *)*a2 + 3);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v29,
    (__int64)"SetViewSizeAndPositionInternal");
  v29[0] = &NotesManagerTraceLogging::SetViewSizeAndPositionInternal::`vftable';
  NotesManagerTraceLogging::SetViewSizeAndPositionInternal::StartActivity(
    (NotesManagerTraceLogging::SetViewSizeAndPositionInternal *)v29,
    v7,
    &v23,
    &v22);
  v25.left = a4;
  v25.top = v22.y;
  v25.right = a3.cx + a4;
  cy = v23.cy;
  v25.bottom = v23.cy + v22.y;
  ChromeOffsets = NotesManager::_GetChromeOffsets(*a2, &v28);
  LastError = ChromeOffsets;
  if ( ChromeOffsets >= 0 )
  {
    v25.top += v28.top;
    updated = NotesManager::_UpdateViewMinimumSize(*a2);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x90C,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)updated);
    v21 = 0LL;
    v12 = *((_QWORD *)*a2 + 4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    v13 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 32LL))(v12, &v21);
    LastError = v13;
    if ( v13 < 0 )
    {
      v14 = 2321LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v13);
LABEL_25:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      goto LABEL_26;
    }
    v13 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v21 + 24LL))(v21, &hWnd);
    LastError = v13;
    if ( v13 < 0 )
    {
      v14 = 2324LL;
      goto LABEL_9;
    }
    if ( !GetClientRect(hWnd, &Rect) )
    {
      v16 = 2327LL;
LABEL_17:
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)v16,
                    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    v15);
      goto LABEL_25;
    }
    if ( !GetWindowRect(hWnd, &v26) )
    {
      v16 = 2330LL;
      goto LABEL_17;
    }
    SetLastError(0);
    if ( !MapWindowPoints(0LL, hWnd, (LPPOINT)&v26, 2u) && GetLastError() )
    {
      v16 = 2336LL;
      goto LABEL_17;
    }
    v25.left += Rect.left - v26.left;
    v25.top += Rect.top - v26.top;
    v25.right += Rect.left - v26.left;
    v25.bottom += Rect.top - v26.top;
    NotesManager::MinNoteHeightHack::MinNoteHeightHack((NotesManager::MinNoteHeightHack *)&v23, *a2, &v28, cy);
    v17 = (*(__int64 (__fastcall **)(_QWORD, struct tagRECT *))(**((_QWORD **)*a2 + 4) + 64LL))(
            *((_QWORD *)*a2 + 4),
            &v25);
    LastError = v17;
    if ( v17 >= 0 )
    {
      v17 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)*a2 + 4) + 96LL))(*((_QWORD *)*a2 + 4));
      LastError = v17;
      if ( v17 >= 0 )
      {
        *((_QWORD *)*a2 + 6) = a4;
        *((struct tagSIZE *)*a2 + 5) = a3;
        NotesManagerTraceLogging::SetViewSizeAndPositionInternal::Stop(
          (NotesManagerTraceLogging::SetViewSizeAndPositionInternal *)v29,
          (__int64)hWnd,
          &v25);
        LastError = 0;
        goto LABEL_24;
      }
      v18 = 2345LL;
    }
    else
    {
      v18 = 2344LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v17);
LABEL_24:
    NotesManager::MinNoteHeightHack::ResetIfNeeded((const struct ViewInfo **)&v23);
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x908,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)ChromeOffsets);
LABEL_26:
  NotesManagerTraceLogging::SetViewSizeAndPositionInternal::~SetViewSizeAndPositionInternal((NotesManagerTraceLogging::SetViewSizeAndPositionInternal *)v29);
  return LastError;
}
