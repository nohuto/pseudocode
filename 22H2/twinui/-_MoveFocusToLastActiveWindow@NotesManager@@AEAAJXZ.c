/*
 * XREFs of ?_MoveFocusToLastActiveWindow@NotesManager@@AEAAJXZ @ 0x1802E507C
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802EB010 (-s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18002C7D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003E40C (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18012B6E8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802B1674 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??1MoveFocusToLastActiveWindow@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802C9548 (--1MoveFocusToLastActiveWindow@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@MoveFocusToLastActiveWindow@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802D0B98 (-StartActivity@MoveFocusToLastActiveWindow@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@MoveFocusToLastActiveWindow@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@@Z @ 0x1802D4188 (-Stop@MoveFocusToLastActiveWindow@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_MoveFocusToLastActiveWindow(RTL_SRWLOCK *this)
{
  HWND Ptr; // rax
  unsigned int LastError; // edi
  HWND v4; // rtt
  HWND v5; // rbx
  const char *v6; // r9
  unsigned int v7; // ebx
  __int64 *v8; // rcx
  unsigned __int64 v9; // rax
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  const char *v13; // r9
  int v15[2]; // [rsp+28h] [rbp-E0h] BYREF
  HWND hWnd; // [rsp+30h] [rbp-D8h] BYREF
  HWND hWnd_8[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+48h] [rbp-C0h]
  RTL_SRWLOCK *v19; // [rsp+50h] [rbp-B8h]
  _QWORD v20[40]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  v18 = -2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v20,
    (__int64)"MoveFocusToLastActiveWindow");
  v20[0] = &NotesManagerTraceLogging::MoveFocusToLastActiveWindow::`vftable';
  NotesManagerTraceLogging::MoveFocusToLastActiveWindow::StartActivity((NotesManagerTraceLogging::MoveFocusToLastActiveWindow *)v20);
  _m_prefetchw(&this[31]);
  Ptr = (HWND)this[31].Ptr;
  LastError = 0;
  do
  {
    v4 = Ptr;
    Ptr = (HWND)_InterlockedCompareExchange64(
                  (volatile signed __int64 *)&this[31],
                  (signed __int64)Ptr,
                  (signed __int64)Ptr);
  }
  while ( v4 != Ptr );
  v5 = Ptr;
  if ( Ptr && IsWindow(Ptr) && (PVOID)GetWindowLongPtrW(v5, -8) == this[26].Ptr )
  {
    if ( SetForegroundWindow(v5) )
      NotesManagerTraceLogging::MoveFocusToLastActiveWindow::Stop(
        (NotesManagerTraceLogging::MoveFocusToLastActiveWindow *)v20,
        (__int64)v5);
    else
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x1914,
                    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    v6);
    v7 = LastError;
    goto LABEL_27;
  }
  *(_OWORD *)hWnd_8 = 0LL;
  v19 = this + 44;
  AcquireSRWLockShared(this + 44);
  v8 = (__int64 *)this[46].Ptr;
  v9 = ((char *)this[47].Ptr - (char *)v8) >> 4;
  if ( v9 < 2 )
  {
    if ( this != (RTL_SRWLOCK *)-352LL )
      ReleaseSRWLockShared(this + 44);
    v7 = 0;
    goto LABEL_25;
  }
  std::shared_ptr<NotesManager::ViewInfo>::operator=((__int64 *)hWnd_8, &v8[2 * v9 - 2]);
  if ( this != (RTL_SRWLOCK *)-352LL )
    ReleaseSRWLockShared(this + 44);
  *(_QWORD *)v15 = 0LL;
  v10 = *((_QWORD *)hWnd_8[0] + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v15);
  v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 32LL))(v10, v15);
  v7 = v11;
  if ( v11 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD, HWND *))(**(_QWORD **)v15 + 24LL))(*(_QWORD *)v15, &hWnd);
    v7 = v11;
    if ( v11 >= 0 )
    {
      if ( SetForegroundWindow(hWnd) )
      {
        NotesManagerTraceLogging::MoveFocusToLastActiveWindow::Stop(
          (NotesManagerTraceLogging::MoveFocusToLastActiveWindow *)v20,
          (__int64)hWnd);
        v7 = 0;
      }
      else
      {
        v7 = wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x1927,
               (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
               v13);
      }
      goto LABEL_24;
    }
    v12 = 6437LL;
  }
  else
  {
    v12 = 6434LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v11);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v15);
LABEL_25:
  if ( hWnd_8[1] )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)hWnd_8[1]);
LABEL_27:
  NotesManagerTraceLogging::MoveFocusToLastActiveWindow::~MoveFocusToLastActiveWindow((NotesManagerTraceLogging::MoveFocusToLastActiveWindow *)v20);
  return v7;
}
