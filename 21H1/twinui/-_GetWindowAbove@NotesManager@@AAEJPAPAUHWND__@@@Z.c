/*
 * XREFs of ?_GetWindowAbove@NotesManager@@AAEJPAPAUHWND__@@@Z @ 0x102F3DC5
 * Callers:
 *     ?MoveIntoPenWorkspace@NotesManager@@EAGJUtagPOINT@@PAPAUHMONITOR__@@@Z @ 0x102E2D40 (-MoveIntoPenWorkspace@NotesManager@@EAGJUtagPOINT@@PAPAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXXZ @ 0x100BC042 (-_Tidy@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_GetNoteFrameWindows@NotesManager@@AAEJAAV?$vector@PAUHWND__@@V?$allocator@PAUHWND__@@@std@@@std@@@Z @ 0x102F37DA (-_GetNoteFrameWindows@NotesManager@@AAEJAAV-$vector@PAUHWND__@@V-$allocator@PAUHWND__@@@std@@@st.c)
 */

int __thiscall NotesManager::_GetWindowAbove(NotesManager *this, HWND *a2)
{
  int NoteFrameWindows; // esi
  int v5; // edx
  HWND *v6; // ebx
  HWND v7; // esi
  HWND Window; // eax
  HWND v9; // edi
  char v10; // cl
  HWND *v11; // eax
  HWND j; // eax
  HWND v13; // [esp-8h] [ebp-3Ch]
  unsigned int v14; // [esp+0h] [ebp-34h]
  const char *v15; // [esp+4h] [ebp-30h]
  int v16; // [esp+8h] [ebp-2Ch]
  HWND *v17; // [esp+10h] [ebp-24h] BYREF
  HWND *v18; // [esp+14h] [ebp-20h]
  int v19; // [esp+18h] [ebp-1Ch]
  int v20; // [esp+1Ch] [ebp-18h]
  int v21; // [esp+20h] [ebp-14h]
  char i; // [esp+27h] [ebp-Dh]
  int v23; // [esp+30h] [ebp-4h]
  int retaddr; // [esp+38h] [ebp+4h]

  *a2 = 0;
  if ( !*((_DWORD *)this + 27) )
    return 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v23 = 0;
  NoteFrameWindows = (int)NotesManager::_GetNoteFrameWindows((int)this, (int *)&v17);
  if ( NoteFrameWindows < 0 )
  {
    v5 = 6023;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (void *)NoteFrameWindows,
      v14,
      v15,
      v16);
    goto LABEL_31;
  }
  v6 = v18;
  if ( v17 == v18 )
  {
    v5 = 6024;
LABEL_9:
    NoteFrameWindows = -2147418113;
    goto LABEL_10;
  }
  v21 = 0;
  v7 = 0;
  v13 = (HWND)*((_DWORD *)this + 27);
  v20 = v18 - v17;
  Window = GetWindow(v13, 3u);
  v9 = Window;
  if ( !Window )
  {
    v5 = 6033;
    goto LABEL_9;
  }
  if ( !GetParent(Window) )
    v7 = v9;
  v10 = 0;
  for ( i = 0; ; v10 = i )
  {
    v11 = v17;
    do
    {
      if ( *v11 == v9 )
        break;
      ++v11;
    }
    while ( v11 != v6 );
    if ( v11 != v6 )
      break;
    if ( v10 && !GetParent(v9) )
    {
      v7 = v9;
      i = 0;
    }
LABEL_23:
    v9 = GetWindow(v9, 3u);
    if ( !v9 )
      goto LABEL_28;
  }
  v7 = 0;
  i = 1;
  if ( ++v21 != v20 )
    goto LABEL_23;
  for ( j = GetWindow(v9, 3u); ; j = GetWindow(v7, 3u) )
  {
    v7 = j;
    if ( !j || !GetParent(j) )
      break;
  }
LABEL_28:
  if ( v7 )
    v7 = (GetWindowLongW(v7, -20) & 8) == 0 ? v7 : 0;
  *a2 = v7;
  NoteFrameWindows = 0;
LABEL_31:
  std::vector<NotesManager::PendingViewInfo>::_Tidy((int)&v17);
  return NoteFrameWindows;
}
