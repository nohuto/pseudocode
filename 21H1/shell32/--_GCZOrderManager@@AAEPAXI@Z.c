/*
 * XREFs of ??_GCZOrderManager@@AAEPAXI@Z @ 0x699794CA
 * Callers:
 *     ?Release@CZOrderManager@@UAGKXZ @ 0x698FC390 (-Release@CZOrderManager@@UAGKXZ.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@PAUHWND__@@@@QAEHXZ @ 0x69979509 (-Destroy@-$CDSA_Base@PAUHWND__@@@@QAEHXZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CZOrderManager *__thiscall CZOrderManager::`scalar deleting destructor'(CZOrderManager *this, unsigned int a2)
{
  HWINEVENTHOOK v2; // eax

  CZOrderManager::s_pInstance = 0;
  v2 = CZOrderManager::s_hHook;
  *(_DWORD *)this = &CZOrderManager::`vftable';
  if ( v2 )
  {
    UnhookWinEvent(v2);
    CZOrderManager::s_hHook = 0;
  }
  CDSA_Base<HWND__ *>::Destroy((char *)this + 8);
  operator delete(this, (const struct std::nothrow_t *)0x14);
  return this;
}
