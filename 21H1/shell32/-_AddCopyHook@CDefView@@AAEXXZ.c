/*
 * XREFs of ?_AddCopyHook@CDefView@@AAEXXZ @ 0x69A47AEC
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PBU_GUID@@PBUtagRECT@@PAPAUHWND__@@@Z @ 0x69910B10 (-CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWM.c)
 * Callees:
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDefView::_AddCopyHook(CDefView *this)
{
  struct _DSA *v2; // eax
  _DWORD pitem[2]; // [esp+8h] [ebp-Ch] BYREF

  AcquireSRWLockExclusive(&g_srwDefViewCopyHookLock);
  v2 = g_hdsaDefViewCopyHook;
  if ( g_hdsaDefViewCopyHook || (v2 = DSA_Create(8, 4), (g_hdsaDefViewCopyHook = v2) != 0) )
  {
    pitem[0] = *((_DWORD *)this + 89);
    pitem[1] = this;
    if ( g_pfn_DSA_InsertItem(v2, 0x7FFFFFFF, pitem) != -1 )
      _InterlockedIncrement((volatile signed __int32 *)this + 64);
  }
  ReleaseSRWLockExclusive(&g_srwDefViewCopyHookLock);
}
