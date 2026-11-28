/*
 * XREFs of ?_GetWindowToMoveBelowInDesktop@NotesManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x1802E5A8C
 * Callers:
 *     ?MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ @ 0x1802CF950 (-MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C7BC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x18003DFD8 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18009E014 (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?_GetNoteFrameWindows@NotesManager@@AEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z @ 0x1802E4F98 (-_GetNoteFrameWindows@NotesManager@@AEAAJAEAV-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_GetWindowToMoveBelowInDesktop(HWND *this, HWND *a2)
{
  __int64 v4; // rbx
  HWND ForegroundWindow; // rax
  HWND v6; // r14
  HWND Ancestor; // rdi
  char v8; // r14
  HWND *v9; // rax
  HWND v10; // rcx
  _DWORD *v11; // rcx
  _QWORD v13[2]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v14; // [rsp+40h] [rbp-40h] BYREF
  __int64 v15; // [rsp+50h] [rbp-30h]
  _QWORD *v16; // [rsp+60h] [rbp-20h]
  int v17; // [rsp+68h] [rbp-18h]
  int v18; // [rsp+6Ch] [rbp-14h]

  v13[1] = -2LL;
  v4 = 0LL;
  ForegroundWindow = GetForegroundWindow();
  v6 = ForegroundWindow;
  if ( !ForegroundWindow )
    goto LABEL_15;
  Ancestor = GetAncestor(ForegroundWindow, 3u);
  if ( !Ancestor )
    Ancestor = v6;
  if ( (GetWindowLongPtrW(Ancestor, -20) & 8) != 0 )
    goto LABEL_15;
  v4 = (__int64)Ancestor;
  if ( !Ancestor || this[26] == Ancestor )
    goto LABEL_15;
  v8 = 0;
  v14 = 0LL;
  v15 = 0LL;
  if ( !(unsigned int)NotesManager::_GetNoteFrameWindows((__int64)this, (__int64)&v14) )
  {
    v9 = (HWND *)v14;
    if ( (_QWORD)v14 == *((_QWORD *)&v14 + 1) )
      goto LABEL_13;
    do
    {
      if ( *v9 == Ancestor )
        break;
      ++v9;
    }
    while ( v9 != *((HWND **)&v14 + 1) );
    if ( v9 == *((HWND **)&v14 + 1) )
LABEL_13:
      v8 = 0;
    else
      v8 = 1;
  }
  std::vector<HWND__ *>::_Tidy((__int64)&v14);
  if ( v8 )
  {
LABEL_15:
    v10 = this[27];
    if ( v10 && IsWindow(v10) )
    {
      v4 = (__int64)this[27];
    }
    else if ( !this[27] )
    {
      v4 = -2LL;
    }
  }
  *a2 = (HWND)v4;
  v11 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<NotesManagerLogging>::get(
                                (__int64)v10,
                                _lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)
                  + 1);
  if ( *v11 > 5u )
  {
    v13[0] = *a2;
    v16 = v13;
    v17 = 8;
    v18 = 0;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v11,
      (unsigned __int8 *)dword_1804EE2F7,
      0LL,
      0LL,
      3u,
      (PEVENT_DATA_DESCRIPTOR)&v14);
  }
  return *a2 == 0LL ? 0x80004005 : 0;
}
