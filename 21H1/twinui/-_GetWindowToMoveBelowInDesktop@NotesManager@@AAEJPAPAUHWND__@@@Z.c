/*
 * XREFs of ?_GetWindowToMoveBelowInDesktop@NotesManager@@AAEJPAPAUHWND__@@@Z @ 0x102F4006
 * Callers:
 *     ?MoveOutOfPenWorkspace@NotesManager@@EAGJXZ @ 0x102E32B0 (-MoveOutOfPenWorkspace@NotesManager@@EAGJXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXXZ @ 0x100BC042 (-_Tidy@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$GetWindowToMoveBelowInDesktop@AAPAUHWND__@@@NotesManagerTraceLogging@@SGXAAPAUHWND__@@@Z @ 0x102DA3EB (--$GetWindowToMoveBelowInDesktop@AAPAUHWND__@@@NotesManagerTraceLogging@@SGXAAPAUHWND__@@@Z.c)
 *     ?_GetNoteFrameWindows@NotesManager@@AAEJAAV?$vector@PAUHWND__@@V?$allocator@PAUHWND__@@@std@@@std@@@Z @ 0x102F37DA (-_GetNoteFrameWindows@NotesManager@@AAEJAAV-$vector@PAUHWND__@@V-$allocator@PAUHWND__@@@std@@@st.c)
 */

int __thiscall NotesManager::_GetWindowToMoveBelowInDesktop(NotesManager *this, HWND *a2)
{
  int v3; // ebx
  HWND ForegroundWindow; // eax
  HWND Ancestor; // esi
  HWND *v6; // eax
  HWND *v8; // [esp+10h] [ebp-20h] BYREF
  HWND *v9; // [esp+14h] [ebp-1Ch]
  int v10; // [esp+18h] [ebp-18h]
  HWND v11; // [esp+1Ch] [ebp-14h]
  char v12; // [esp+23h] [ebp-Dh]
  int v13; // [esp+2Ch] [ebp-4h]

  v3 = 0;
  ForegroundWindow = GetForegroundWindow();
  v11 = ForegroundWindow;
  if ( !ForegroundWindow )
    goto LABEL_22;
  Ancestor = GetAncestor(ForegroundWindow, 3u);
  if ( !Ancestor )
    Ancestor = v11;
  if ( (GetWindowLongW(Ancestor, -20) & 8) != 0 )
    goto LABEL_22;
  v3 = (int)Ancestor;
  if ( !Ancestor || *((HWND *)this + 27) == Ancestor )
    goto LABEL_22;
  v12 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v13 = 0;
  if ( !NotesManager::_GetNoteFrameWindows((int)this, (int *)&v8) )
  {
    v6 = v8;
    if ( v8 == v9 )
      goto LABEL_12;
    do
    {
      if ( *v6 == Ancestor )
        break;
      ++v6;
    }
    while ( v6 != v9 );
    v12 = 1;
    if ( v6 == v9 )
LABEL_12:
      v12 = 0;
  }
  v13 = -1;
  std::vector<NotesManager::PendingViewInfo>::_Tidy((int)&v8);
  if ( v12 )
  {
LABEL_22:
    if ( *((_DWORD *)this + 28) )
    {
      if ( IsWindow(*((HWND *)this + 28)) )
      {
        v3 = *((_DWORD *)this + 28);
        goto LABEL_19;
      }
      if ( *((_DWORD *)this + 28) )
        goto LABEL_19;
    }
    v3 = -2;
  }
LABEL_19:
  *a2 = (HWND)v3;
  NotesManagerTraceLogging::GetWindowToMoveBelowInDesktop<HWND__ * &>((int *)a2);
  return *a2 != 0 ? 0 : -2147467259;
}
