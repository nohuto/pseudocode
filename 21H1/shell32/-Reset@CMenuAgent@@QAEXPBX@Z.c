/*
 * XREFs of ?Reset@CMenuAgent@@QAEXPBX@Z @ 0x69CE9848
 * Callers:
 *     ?Popup@CTrackPopupBar@@UAGJPAU_POINTL@@PAU_RECTL@@H@Z @ 0x69CE9520 (-Popup@CTrackPopupBar@@UAGJPAU_POINTL@@PAU_RECTL@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CBaseBar@@UAGKXZ @ 0x69CDC130 (-Release@CBaseBar@@UAGKXZ.c)
 */

void __userpurge CMenuAgent::Reset(LPARAM a1@<esi:edi>, const void *a2)
{
  CBaseBar *v3; // eax
  int v4; // [esp+0h] [ebp-20h] BYREF

  if ( dword_69D47E60 == a2 )
  {
    while ( PeekMessageW((LPMSG)&v4, dword_69D47E50, 0x201u, 0x203u, 1u) )
      ;
    (*(void (__thiscall **)(_DWORD, void *, char *, _DWORD))(*(_DWORD *)dword_69D47E5C + 40))(
      *(_DWORD *)(*(_DWORD *)dword_69D47E5C + 40),
      dword_69D47E5C,
      dword_69D47E58 != 0 ? (char *)dword_69D47E58 + 76 : 0,
      0);
    if ( (dword_69D47E64 & 1) == 0 )
      (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)dword_69D47E5C + 36))(
        *(_DWORD *)(*(_DWORD *)dword_69D47E5C + 36),
        dword_69D47E5C,
        1);
    SendMessageW(dword_69D47E50, 0x1403u, 0LL, a1);
    dword_69D47E50 = 0;
    hWnd = 0;
    SafeRelease<ICapabilities>((int *)&dword_69D47E5C);
    v3 = dword_69D47E58;
    dword_69D47E58 = 0;
    if ( v3 )
      CBaseBar::Release(v3);
    if ( g_menuagent )
    {
      UnhookWindowsHookEx(g_menuagent);
      g_menuagent = 0;
    }
    dword_69D47E60 = 0;
  }
}
