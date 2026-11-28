/*
 * XREFs of ??_GCWizardThread@@QEAAPEAXI@Z @ 0x180444FD8
 * Callers:
 *     ?_DoWizard@COtherUsersBarrierPage@@AEAAXXZ @ 0x180445528 (-_DoWizard@COtherUsersBarrierPage@@AEAAXXZ.c)
 *     ?s_WizardThreadProc@CWizardThread@@CAKPEAX@Z @ 0x1804455C0 (-s_WizardThreadProc@CWizardThread@@CAKPEAX@Z.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800D2098 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CWizardThread *__fastcall CWizardThread::`scalar deleting destructor'(CWizardThread *this)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  CTContainer_PolicyLocalMem::DestroyMem(v2);
  v3 = (void *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  CTContainer_PolicyLocalMem::DestroyMem(v3);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
