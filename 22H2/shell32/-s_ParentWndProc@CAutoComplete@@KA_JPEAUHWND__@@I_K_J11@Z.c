/*
 * XREFs of ?s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1801013D0
 * Callers:
 *     <none>
 * Callees:
 *     RemoveWindowSubclass @ 0x180031918 (RemoveWindowSubclass.c)
 *     _GetProcFromComCtl32 @ 0x180040E34 (_GetProcFromComCtl32.c)
 *     DefSubclassProc @ 0x1800D5588 (DefSubclassProc.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800F3DC8 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall CAutoComplete::s_ParentWndProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        DWORD_PTR dwRefData)
{
  __int64 v6; // rbx
  __int64 (__fastcall *v11)(HWND, _QWORD, WPARAM, LPARAM); // rax
  DWORD TickCount; // eax
  unsigned int v14; // ecx

  v6 = 0LL;
  if ( !dwRefData )
    return DefSubclassProc(hWnd, uMsg, wParam, lParam);
  switch ( uMsg )
  {
    case 2u:
      RemoveWindowSubclass(hWnd, CAutoComplete::s_ParentWndProc, 0LL);
      goto LABEL_11;
    case 5u:
      goto LABEL_16;
    case 6u:
      if ( (_WORD)wParam )
        goto LABEL_11;
      goto LABEL_16;
    case 0x47u:
      TickCount = GetTickCount();
      v14 = TickCount - dword_180705F64;
      dword_180705F64 = TickCount;
      if ( v14 > 0x64 && (*(_BYTE *)(lParam + 32) & 4) == 0 && IsWindowVisible(*(HWND *)(dwRefData + 1280)) )
        SetWindowPos(*(HWND *)(dwRefData + 1280), 0LL, 0, 0, 0, 0, 0x13u);
      goto LABEL_11;
  }
  if ( uMsg != 134 )
  {
    if ( uMsg != 513 && uMsg != 516 && uMsg != 519 && uMsg != 534 )
      goto LABEL_11;
LABEL_16:
    CAutoComplete::_HideDropDown((CAutoComplete *)dwRefData);
    goto LABEL_11;
  }
  if ( *(_DWORD *)(dwRefData + 1368) )
    return 0LL;
LABEL_11:
  v11 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, LPARAM))qword_1806FFC80;
  if ( qword_1806FFC80 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1806FFC80, (const CHAR *)0x19D);
    v11 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, LPARAM))qword_1806FFC80;
  }
  if ( v11 )
    return v11(hWnd, uMsg, wParam, lParam);
  return v6;
}
