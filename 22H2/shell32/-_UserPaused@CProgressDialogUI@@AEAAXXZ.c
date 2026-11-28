/*
 * XREFs of ?_UserPaused@CProgressDialogUI@@AEAAXXZ @ 0x1803F97F0
 * Callers:
 *     ?OnEvent@CProgressDialogUI@@EEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F36F0 (-OnEvent@CProgressDialogUI@@EEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18001D474 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ @ 0x1803F51A4 (-_ChangeHeader@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_PauseAnimation@CProgressDialogUI@@AEAAXH@Z @ 0x1803F700C (-_PauseAnimation@CProgressDialogUI@@AEAAXH@Z.c)
 *     ?_SetProgressState@CProgressDialogUI@@AEAAJK@Z @ 0x1803F7688 (-_SetProgressState@CProgressDialogUI@@AEAAJK@Z.c)
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ @ 0x1803F8A88 (-_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z @ 0x1803F8FD8 (-_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z.c)
 */

void __fastcall CProgressDialogUI::_UserPaused(CProgressDialogUI *this)
{
  __int64 v1; // r9
  int v3; // r8d
  unsigned int v4; // edi
  __int64 v5; // rdx
  unsigned __int16 v6; // r8
  __int64 v7; // rdx
  unsigned __int16 v8; // r8
  void *v9; // [rsp+20h] [rbp-18h]
  HLOCAL hMem; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 32);
  v3 = *(_DWORD *)(v1 + 128);
  v4 = v3 != 0 ? 0xFFFFFFFE : 0;
  *(_DWORD *)(v1 + 128) = v3 == 0;
  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              g_hinst,
              (unsigned int)(v3 != 0) + 32917,
              v3,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
              v9,
              (char *)&hMem) >= 0 )
  {
    DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 42), (const unsigned __int16 *)hMem);
    LocalFree(hMem);
  }
  CProgressDialogUI::_SetProgressState((HWND *)this, v4 + 3);
  CProgressDialogUI::_ChangeHeader(this, v5, v6);
  CProgressDialogUI::_PauseAnimation(this, *(_DWORD *)(*((_QWORD *)this + 32) + 128LL));
  if ( (*(_BYTE *)(*((_QWORD *)this + 32) + 168LL) & 2) != 0 )
    CProgressDialogUI::_UpdatePreflightAndIndeterminateStats((LONGLONG *)this, v7, v8);
  else
    CProgressDialogUI::_UpdateTimedStats(this, 1);
}
