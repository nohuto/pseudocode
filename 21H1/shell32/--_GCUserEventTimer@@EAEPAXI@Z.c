/*
 * XREFs of ??_GCUserEventTimer@@EAEPAXI@Z @ 0x69B9F220
 * Callers:
 *     ?Release@CUserEventTimer@@UAGKXZ @ 0x69B9F450 (-Release@CUserEventTimer@@UAGKXZ.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?_KillIntervalTimer@CUserEventTimer@@AAEXXZ @ 0x69B9F646 (-_KillIntervalTimer@CUserEventTimer@@AAEXXZ.c)
 */

CUserEventTimer *__thiscall CUserEventTimer::`scalar deleting destructor'(CUserEventTimer *this, char a2)
{
  HDPA *v3; // edi

  v3 = (HDPA *)((char *)this + 8);
  *(_DWORD *)this = &CUserEventTimer::`vftable';
  if ( *((_DWORD *)this + 2) )
  {
    DPA_DestroyCallback(*v3, DeleteCB, 0);
    *v3 = 0;
  }
  CUserEventTimer::_KillIntervalTimer(this);
  DestroyWindow(*((HWND *)this + 4));
  if ( *v3 )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy(v3);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
