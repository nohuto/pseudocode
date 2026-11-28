/*
 * XREFs of ??_GEjectParams@@QAEPAXI@Z @ 0x69B55955
 * Callers:
 *     ?EjectAsync@CMtPtLocal@@UAEJPAUHWND__@@@Z @ 0x69B55E60 (-EjectAsync@CMtPtLocal@@UAEJPAUHWND__@@@Z.c)
 *     ?_EjectThreadProc@CMtPtLocal@@CGKPAX@Z @ 0x69B582E0 (-_EjectThreadProc@CMtPtLocal@@CGKPAX@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CMountPoint **__thiscall EjectParams::`scalar deleting destructor'(CMountPoint **this, unsigned int a2)
{
  CMountPoint::Release(*this);
  operator delete(this);
  return this;
}
