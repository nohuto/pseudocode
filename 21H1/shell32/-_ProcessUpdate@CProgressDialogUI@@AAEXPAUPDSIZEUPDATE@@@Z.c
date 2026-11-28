/*
 * XREFs of ?_ProcessUpdate@CProgressDialogUI@@AAEXPAUPDSIZEUPDATE@@@Z @ 0x69BC2CD2
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AAEHPAUHWND__@@IIJ@Z @ 0x69BC1CA4 (-_DialogProc@CProgressDialogUI@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ?_HandleChangeDlg@CProgressDialogUI@@AAEXHH@Z @ 0x69BC272C (-_HandleChangeDlg@CProgressDialogUI@@AAEXHH@Z.c)
 *     ?_HandleTimerMessage@CProgressDialogUI@@AAEHI@Z @ 0x69BC27CF (-_HandleTimerMessage@CProgressDialogUI@@AAEHI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?_ChangeHeader@CProgressDialogUI@@AAEXXZ @ 0x69BC14B7 (-_ChangeHeader@CProgressDialogUI@@AAEXXZ.c)
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AAEJXZ @ 0x69BC3F90 (-_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AAEJXZ.c)
 *     ?_UpdateProgressBar@CProgressDialogUI@@AAEJXZ @ 0x69BC41A4 (-_UpdateProgressBar@CProgressDialogUI@@AAEJXZ.c)
 *     ?_UpdateTimedStats@CProgressDialogUI@@AAEJH@Z @ 0x69BC4439 (-_UpdateTimedStats@CProgressDialogUI@@AAEJH@Z.c)
 */

void __thiscall CProgressDialogUI::_ProcessUpdate(CProgressDialogUI *this, struct PDSIZEUPDATE *lpMem)
{
  int v3; // edi
  BOOL v4; // ebx
  int v5; // eax

  v3 = 0;
  if ( lpMem )
  {
    v4 = *(_DWORD *)(*((_DWORD *)this + 41) + 116) == 1 && *((_QWORD *)this + 48) < *((_QWORD *)lpMem + 3);
    *((_DWORD *)this + 90) = *(_DWORD *)lpMem;
    *((_DWORD *)this + 91) = *((_DWORD *)lpMem + 1);
    *((_DWORD *)this + 92) = *((_DWORD *)lpMem + 2);
    *((_DWORD *)this + 93) = *((_DWORD *)lpMem + 3);
    *((_DWORD *)this + 94) = *((_DWORD *)lpMem + 4);
    *((_DWORD *)this + 95) = *((_DWORD *)lpMem + 5);
    *((_DWORD *)this + 96) = *((_DWORD *)lpMem + 6);
    *((_DWORD *)this + 97) = *((_DWORD *)lpMem + 7);
    operator delete(lpMem);
    if ( v4 )
      CProgressDialogUI::_ChangeHeader(this, 0);
    if ( !*((_DWORD *)this + 65) )
    {
      v3 = 1;
      *((_DWORD *)this + 65) = 1;
    }
  }
  CProgressDialogUI::_UpdateProgressBar(this);
  v5 = *((_DWORD *)this + 41);
  if ( !*(_DWORD *)(v5 + 88) && !*(_DWORD *)(v5 + 72) )
  {
    if ( (*(_BYTE *)(v5 + 116) & 0x12) != 0 )
      CProgressDialogUI::_UpdatePreflightAndIndeterminateStats(this);
    else
      CProgressDialogUI::_UpdateTimedStats(this, v3);
  }
}
