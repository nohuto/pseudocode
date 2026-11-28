/*
 * XREFs of ?Init@CMenuAgent@@QAEXPAXPAVCTrackPopupBar@@PAUIMenuPopup@@PAUHWND__@@3@Z @ 0x69CE92D4
 * Callers:
 *     ?Popup@CTrackPopupBar@@UAGJPAU_POINTL@@PAU_RECTL@@H@Z @ 0x69CE9520 (-Popup@CTrackPopupBar@@UAGJPAU_POINTL@@PAU_RECTL@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?Release@CBaseBar@@UAGKXZ @ 0x69CDC130 (-Release@CBaseBar@@UAGKXZ.c)
 *     ?CancelMenu@CMenuAgent@@QAEXPBX@Z @ 0x69CE9277 (-CancelMenu@CMenuAgent@@QAEXPBX@Z.c)
 */

void __userpurge CMenuAgent::Init(
        CMenuAgent *this@<ecx>,
        LPARAM a2@<esi:edi>,
        void *a3,
        struct CTrackPopupBar *a4,
        struct IMenuPopup *a5,
        HWND a6,
        HWND hWnd)
{
  CBaseBar *v7; // eax
  LRESULT v8; // rax

  if ( dword_69D47E60 != a3 )
  {
    CMenuAgent::CancelMenu(this, dword_69D47E60);
    v7 = dword_69D47E58;
    dword_69D47E58 = 0;
    if ( v7 )
      CBaseBar::Release(v7);
    SafeRelease<ICapabilities>((int *)&dword_69D47E5C);
    dword_69D47E60 = a3;
  }
  ((void (__thiscall *)(HRESULT (__stdcall *)(IMenuPopup *, IMenuPopup *, BOOL), struct IMenuPopup *, char *, int))a5->lpVtbl->SetSubMenu)(
    a5->lpVtbl->SetSubMenu,
    a5,
    a4 != 0 ? (char *)a4 + 76 : 0,
    1);
  dword_69D47E50 = hWnd;
  ::hWnd = a6;
  v8 = SendMessageW(hWnd, 0x1403u, 1uLL, a2);
  dword_69D47E5C = a5;
  (*(void (__fastcall **)(_DWORD, _DWORD, void *))(*(_DWORD *)dword_69D47E5C + 4))(
    *(_DWORD *)(*(_DWORD *)dword_69D47E5C + 4),
    HIDWORD(v8),
    dword_69D47E5C);
  dword_69D47E58 = a4;
  ++*((_DWORD *)a4 + 7);
  if ( !g_menuagent )
    g_menuagent = SetWindowsHookExW(-1, CMenuAgent::MsgHook, g_hinst, 0);
  dword_69D47E64 &= ~1u;
  GetCursorPos(&Point);
}
