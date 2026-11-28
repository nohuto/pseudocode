/*
 * XREFs of ?_HandleFocusOnWindowMessage@NotesManager@@CAJ_K_J@Z @ 0x1802E3C58
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802EB010 (-s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003E40C (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18009C92C (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18012B6E8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1HandleFocusOnWindowMessage@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802C9370 (--1HandleFocusOnWindowMessage@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@HandleFocusOnWindowMessage@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802D0584 (-StartActivity@HandleFocusOnWindowMessage@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_HandleFocusOnWindowMessage(HWND hWnd)
{
  BOOL v2; // eax
  int v3; // edx
  const char *v4; // r9
  unsigned int LastError; // ebx
  _QWORD v7[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v7,
    (__int64)"HandleFocusOnWindowMessage");
  v7[0] = &NotesManagerTraceLogging::HandleFocusOnWindowMessage::`vftable';
  NotesManagerTraceLogging::HandleFocusOnWindowMessage::StartActivity((NotesManagerTraceLogging::HandleFocusOnWindowMessage *)v7);
  v2 = SetForegroundWindow(hWnd);
  LastError = 0;
  if ( v2 )
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v7, v3);
  else
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x1972,
                  (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  v4);
  NotesManagerTraceLogging::HandleFocusOnWindowMessage::~HandleFocusOnWindowMessage((NotesManagerTraceLogging::HandleFocusOnWindowMessage *)v7);
  return LastError;
}
