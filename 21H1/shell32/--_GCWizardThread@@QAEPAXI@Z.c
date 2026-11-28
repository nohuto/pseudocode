/*
 * XREFs of ??_GCWizardThread@@QAEPAXI@Z @ 0x69BFBB91
 * Callers:
 *     ?_DoWizard@COtherUsersBarrierPage@@AAEXXZ @ 0x69BFBF75 (-_DoWizard@COtherUsersBarrierPage@@AAEXXZ.c)
 *     ?s_WizardThreadProc@CWizardThread@@CGKPAX@Z @ 0x69BFC000 (-s_WizardThreadProc@CWizardThread@@CGKPAX@Z.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z @ 0x6996D2C6 (-DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CWizardThread *__thiscall CWizardThread::`scalar deleting destructor'(CWizardThread *this, unsigned int a2)
{
  void *v3; // ecx
  void *v4; // ecx

  v3 = (void *)*((_DWORD *)this + 3);
  *((_DWORD *)this + 3) = 0;
  CTContainer_PolicyLocalMem::DestroyMem(v3);
  v4 = (void *)*((_DWORD *)this + 2);
  *((_DWORD *)this + 2) = 0;
  CTContainer_PolicyLocalMem::DestroyMem(v4);
  operator delete(this);
  return this;
}
