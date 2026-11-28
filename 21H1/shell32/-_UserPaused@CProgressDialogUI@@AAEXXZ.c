/*
 * XREFs of ?_UserPaused@CProgressDialogUI@@AAEXXZ @ 0x69BC4B0D
 * Callers:
 *     ?OnEvent@CProgressDialogUI@@EAEXPAUEvent@DirectUI@@@Z @ 0x69BBFD40 (-OnEvent@CProgressDialogUI@@EAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     ?_ChangeHeader@CProgressDialogUI@@AAEXXZ @ 0x69BC14B7 (-_ChangeHeader@CProgressDialogUI@@AAEXXZ.c)
 *     ?_PauseAnimation@CProgressDialogUI@@AAEXH@Z @ 0x69BC2C86 (-_PauseAnimation@CProgressDialogUI@@AAEXH@Z.c)
 *     ?_SetProgressState@CProgressDialogUI@@AAEJK@Z @ 0x69BC3169 (-_SetProgressState@CProgressDialogUI@@AAEJK@Z.c)
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AAEJXZ @ 0x69BC3F90 (-_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AAEJXZ.c)
 *     ?_UpdateTimedStats@CProgressDialogUI@@AAEJH@Z @ 0x69BC4439 (-_UpdateTimedStats@CProgressDialogUI@@AAEJH@Z.c)
 */

void __thiscall CProgressDialogUI::_UserPaused(CProgressDialogUI *this)
{
  int v2; // edi
  int v3; // esi
  HLOCAL hMem; // [esp+14h] [ebp-4h] BYREF

  v2 = *((_DWORD *)this + 41);
  v3 = *(_DWORD *)(v2 + 76);
  *(_DWORD *)(v2 + 76) = v3 == 0;
  if ( TResourceStringAllocCopyEx<unsigned short *>(
         g_hinst,
         v2,
         (int)this,
         ResourceStringAllocCopyExLocalAlloc,
         (int)this,
         &hMem) >= 0 )
  {
    DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 51), (const unsigned __int16 *)hMem);
    LocalFree(hMem);
  }
  CProgressDialogUI::_SetProgressState((HWND *)this, 2 * (v3 == 0) + 1);
  CProgressDialogUI::_ChangeHeader(this, v2);
  CProgressDialogUI::_PauseAnimation(this, *(_DWORD *)(*((_DWORD *)this + 41) + 76));
  if ( (*(_BYTE *)(*((_DWORD *)this + 41) + 116) & 2) != 0 )
    CProgressDialogUI::_UpdatePreflightAndIndeterminateStats((LONGLONG *)this, v2);
  else
    CProgressDialogUI::_UpdateTimedStats(this, 1);
}
