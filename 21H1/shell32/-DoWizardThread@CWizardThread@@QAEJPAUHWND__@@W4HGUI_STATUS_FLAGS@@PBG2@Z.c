/*
 * XREFs of ?DoWizardThread@CWizardThread@@QAEJPAUHWND__@@W4HGUI_STATUS_FLAGS@@PBG2@Z @ 0x69BFBC17
 * Callers:
 *     ?_DoWizard@COtherUsersBarrierPage@@AAEXXZ @ 0x69BFBF75 (-_DoWizard@COtherUsersBarrierPage@@AAEXXZ.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z @ 0x6996D2C6 (-DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z.c)
 */

int __thiscall CWizardThread::DoWizardThread(_DWORD *this, int a2, int a3, const WCHAR *pszSrch, const WCHAR *a5)
{
  PWSTR v6; // eax
  void *v7; // ecx
  PWSTR v8; // esi
  PWSTR v9; // eax
  void *v10; // ecx
  PWSTR v11; // esi

  *this = a2;
  this[1] = a3;
  if ( pszSrch )
  {
    v6 = StrDupW(pszSrch);
    v7 = (void *)this[2];
    v8 = v6;
    this[2] = 0;
    CTContainer_PolicyLocalMem::DestroyMem(v7);
    this[2] = v8;
  }
  if ( a5 )
  {
    v9 = StrDupW(a5);
    v10 = (void *)this[3];
    v11 = v9;
    this[3] = 0;
    CTContainer_PolicyLocalMem::DestroyMem(v10);
    this[3] = v11;
  }
  return SHCreateThread(CWizardThread::s_WizardThreadProc, this, 0x18u, 0) ? 0 : -2147024882;
}
