/*
 * XREFs of ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z @ 0x1803F7088
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x1803F5B60 (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z @ 0x1803F6940 (-_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z.c)
 *     ?_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z @ 0x1803F6A30 (-_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ @ 0x1803F51A4 (-_ChangeHeader@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ @ 0x1803F8A88 (-_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ @ 0x1803F8D20 (-_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z @ 0x1803F8FD8 (-_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z.c)
 */

void __fastcall CProgressDialogUI::_ProcessUpdate(CProgressDialogUI *this, struct PDSIZEUPDATE *a2)
{
  int v2; // edi
  BOOL v4; // esi
  __int64 v5; // rdx
  unsigned __int16 v6; // r8
  __int64 v7; // rax

  v2 = 0;
  if ( a2 )
  {
    v4 = *(_DWORD *)(*((_QWORD *)this + 32) + 168LL) == 1 && *((_QWORD *)this + 67) < *((_QWORD *)a2 + 3);
    *((_QWORD *)this + 64) = *(_QWORD *)a2;
    *((_QWORD *)this + 65) = *((_QWORD *)a2 + 1);
    *((_QWORD *)this + 66) = *((_QWORD *)a2 + 2);
    *((_QWORD *)this + 67) = *((_QWORD *)a2 + 3);
    CZeroInitNew::operator delete(a2, (const struct std::nothrow_t *)0x20);
    if ( v4 )
      CProgressDialogUI::_ChangeHeader(this, v5, v6);
    if ( !*((_DWORD *)this + 103) )
    {
      *((_DWORD *)this + 103) = 1;
      v2 = 1;
    }
  }
  CProgressDialogUI::_UpdateProgressBar(this);
  v7 = *((_QWORD *)this + 32);
  if ( !*(_DWORD *)(v7 + 140) && !*(_DWORD *)(v7 + 124) )
  {
    if ( (*(_BYTE *)(v7 + 168) & 0x12) != 0 )
      CProgressDialogUI::_UpdatePreflightAndIndeterminateStats(this);
    else
      CProgressDialogUI::_UpdateTimedStats(this, v2);
  }
}
