/*
 * XREFs of ??_GCAutomationCM@@AEAAPEAXI@Z @ 0x1803AEBE4
 * Callers:
 *     ?Release@CAutomationCM@@UEAAKXZ @ 0x1803AF220 (-Release@CAutomationCM@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?InitNew@CAutomationCM@@UEAAJXZ @ 0x1803AECD0 (-InitNew@CAutomationCM@@UEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
CAutomationCM *__fastcall CAutomationCM::`scalar deleting destructor'(CAutomationCM *this)
{
  CAutomationCM *v2; // rcx

  *(_QWORD *)this = &CAutomationCM::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 1) = &CAutomationCM::`vftable'{for `IShellExtInit'};
  v2 = (CAutomationCM *)((char *)this + 16);
  *(_QWORD *)v2 = &CAutomationCM::`vftable'{for `IPersistPropertyBag'};
  *((_QWORD *)this + 3) = &CAutomationCM::`vftable'{for `IShellFolder'};
  *((_QWORD *)this + 4) = &CAutomationCM::`vftable'{for `IInitializeLoadTrust'};
  CAutomationCM::InitNew(v2);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x480);
  return this;
}
