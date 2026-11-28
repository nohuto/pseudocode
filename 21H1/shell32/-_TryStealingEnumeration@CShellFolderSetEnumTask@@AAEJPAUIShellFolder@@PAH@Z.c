/*
 * XREFs of ?_TryStealingEnumeration@CShellFolderSetEnumTask@@AAEJPAUIShellFolder@@PAH@Z @ 0x698A79E6
 * Callers:
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UAGJXZ @ 0x698A7830 (-InternalResumeRT@CShellFolderSetEnumTask@@UAGJXZ.c)
 * Callees:
 *     ?_EnumerateFromItemStore@CShellFolderSetEnumTask@@AAEJPAUIShellFolder@@PAUIItemStore@@PAH@Z @ 0x698A7A89 (-_EnumerateFromItemStore@CShellFolderSetEnumTask@@AAEJPAUIShellFolder@@PAUIItemStore@@PAH@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CShellFolderSetEnumTask::_TryStealingEnumeration(
        CShellFolderSetEnumTask *this,
        struct IShellFolder *a2,
        int *a3)
{
  HRESULT v4; // esi
  LPITEMIDLIST ppidl; // [esp+10h] [ebp-8h] BYREF

  *a3 = 0;
  v4 = -2147467259;
  if ( *((_DWORD *)this + 17) )
  {
    v4 = SHGetIDListFromObject(*((IUnknown **)this + 17), &ppidl);
    if ( v4 >= 0 )
    {
      if ( ILIsEqual(ppidl, *((LPCITEMIDLIST *)this + 11)) )
        v4 = CShellFolderSetEnumTask::_EnumerateFromItemStore(this, a2, *((struct IItemStore **)this + 17), a3);
      else
        v4 = -2147467259;
      CoTaskMemFree(ppidl);
    }
  }
  return v4;
}
