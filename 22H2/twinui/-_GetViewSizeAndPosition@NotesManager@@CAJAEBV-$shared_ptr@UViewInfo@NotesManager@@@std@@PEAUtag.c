/*
 * XREFs of ?_GetViewSizeAndPosition@NotesManager@@CAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1802E32B0
 * Callers:
 *     ?_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z @ 0x1802E22FC (-_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV-$vector@UtagRECT@@V-$.c)
 *     ?_GetMonitorForAllStickies@NotesManager@@AEAAJPEAPEAUHMONITOR__@@@Z @ 0x1802E2C2C (-_GetMonitorForAllStickies@NotesManager@@AEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1802E3218 (-_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z.c)
 *     ?_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z @ 0x1802E5518 (-_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z.c)
 *     ?_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x1802E5B6C (-_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV-$ComPtr@UIApplicationFrameWrapper@@@WRL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003E40C (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??1GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802C9318 (--1GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAX@Z @ 0x1802D0440 (-StartActivity@GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAX@Z.c)
 *     ?Stop@GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802D396C (-Stop@GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@AEBUtagPOIN.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_GetViewSizeAndPosition(__int64 a1, struct tagSIZE *a2, struct tagPOINT *a3)
{
  void *v6; // rbx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  int v14; // eax
  int v16[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v17; // [rsp+28h] [rbp-D8h]
  HWND hWnd[2]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v19[4]; // [rsp+40h] [rbp-C0h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v21[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v22; // [rsp+64h] [rbp-9Ch]
  _QWORD v23[40]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  hWnd[1] = (HWND)-2LL;
  v6 = *(void **)(*(_QWORD *)a1 + 24LL);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v23,
    (__int64)"GetViewSizeAndPositionInternal");
  v23[0] = &NotesManagerTraceLogging::GetViewSizeAndPositionInternal::`vftable';
  NotesManagerTraceLogging::GetViewSizeAndPositionInternal::StartActivity(
    (NotesManagerTraceLogging::GetViewSizeAndPositionInternal *)v23,
    v6);
  v7 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(*(_QWORD *)a1 + 32LL) + 56LL))(
         *(_QWORD *)(*(_QWORD *)a1 + 32LL),
         v19);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v16[0] = v19[2] - v19[0];
    v16[1] = v19[3] - v19[1];
    *a2 = *(struct tagSIZE *)v16;
    *(_QWORD *)v16 = 0LL;
    v9 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
    v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 32LL))(v9, v16);
    v8 = v10;
    if ( v10 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)v16 + 120LL))(*(_QWORD *)v16, v21);
      v8 = v13;
      if ( v13 >= 0 )
      {
        a2->cy += v22;
        v14 = (*(__int64 (__fastcall **)(_QWORD, HWND *))(**(_QWORD **)v16 + 24LL))(*(_QWORD *)v16, hWnd);
        v8 = v14;
        if ( v14 >= 0 )
        {
          if ( GetWindowRect(hWnd[0], &Rect) )
          {
            v17 = *(_QWORD *)&Rect.left;
            *a3 = *(struct tagPOINT *)&Rect.left;
            NotesManagerTraceLogging::GetViewSizeAndPositionInternal::Stop(
              (NotesManagerTraceLogging::GetViewSizeAndPositionInternal *)v23,
              *(_QWORD *)(*(_QWORD *)a1 + 24LL),
              a2,
              a3);
            v8 = 0;
            goto LABEL_13;
          }
          v8 = -2147467259;
          v11 = 2147500037LL;
          v12 = 5792LL;
        }
        else
        {
          v11 = (unsigned int)v14;
          v12 = 5789LL;
        }
      }
      else
      {
        v11 = (unsigned int)v13;
        v12 = 5784LL;
      }
    }
    else
    {
      v11 = (unsigned int)v10;
      v12 = 5781LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v11);
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1690,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v7);
LABEL_14:
  NotesManagerTraceLogging::GetViewSizeAndPositionInternal::~GetViewSizeAndPositionInternal((NotesManagerTraceLogging::GetViewSizeAndPositionInternal *)v23);
  return v8;
}
