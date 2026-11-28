/*
 * XREFs of ?_ProfferToBrowser@CInfoBarHostModuleInner@@AAEXH@Z @ 0x698C9568
 * Callers:
 *     ?SetSite@CInfoBarHostModuleInner@@UAGJPAUIUnknown@@@Z @ 0x698C9520 (-SetSite@CInfoBarHostModuleInner@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CInfoBarHostModuleInner::_ProfferToBrowser(CInfoBarHostModuleInner *this, int a2)
{
  int v3; // eax
  void *ppvOut; // [esp+4h] [ebp-8h] BYREF

  if ( IUnknown_QueryService(
         *((IUnknown **)this + 35),
         (const GUID *const)&SID_STopLevelBrowser,
         &_GUID_d3b1caf5_ec4f_4b2e_bcb0_60d715c93cb2,
         &ppvOut) >= 0 )
  {
    v3 = *((_DWORD *)this + 39);
    if ( a2 )
    {
      if ( !v3 )
      {
        *((_DWORD *)this + 39) = 1;
        IUnknown_ProfferService(ppvOut, &IID_IInfoBarHost, this != 0 ? (char *)this + 152 : 0, (char *)this + 160);
      }
    }
    else if ( v3 )
    {
      if ( *((_DWORD *)this + 40) )
        IUnknown_ProfferService(ppvOut, &IID_IInfoBarHost, 0, (char *)this + 160);
      *((_DWORD *)this + 39) = 0;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
}
