/*
 * XREFs of ?_ChangeNotifySuspendResume@CLibrarySaveOperation@@AAEXH@Z @ 0x69CA45AD
 * Callers:
 *     ?SaveLibrary@CLibrarySaveOperation@@QAEJPAUHWND__@@PAUILibraryDescription@@W4SLTIFLAGS@@PAUIShellItemArray@@3@Z @ 0x69CA4416 (-SaveLibrary@CLibrarySaveOperation@@QAEJPAUHWND__@@PAUILibraryDescription@@W4SLTIFLAGS@@PAUIShel.c)
 * Callees:
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHChangeNotifySuspendResume@16 @ 0x69AB5020 (_SHChangeNotifySuspendResume@16.c)
 */

void __thiscall CLibrarySaveOperation::_ChangeNotifySuspendResume(IUnknown **this, int a2)
{
  LPITEMIDLIST ppidl; // [esp+4h] [ebp-Ch] BYREF
  LPITEMIDLIST v4; // [esp+8h] [ebp-8h] BYREF

  if ( SHGetIDListFromObject(this[6], &ppidl) >= 0 )
  {
    SHChangeNotifySuspendResume(a2, ppidl, 0, 0);
    if ( SHGetIDListFromObject(this[5], &v4) >= 0 )
    {
      SHChangeNotifySuspendResume(a2, v4, 1, 0);
      CoTaskMemFree(v4);
    }
    CoTaskMemFree(ppidl);
  }
}
