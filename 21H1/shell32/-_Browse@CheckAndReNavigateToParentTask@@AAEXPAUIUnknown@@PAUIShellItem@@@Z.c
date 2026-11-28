/*
 * XREFs of ?_Browse@CheckAndReNavigateToParentTask@@AAEXPAUIUnknown@@PAUIShellItem@@@Z @ 0x69CBBB75
 * Callers:
 *     ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AAEXXZ @ 0x69CBC1A6 (-_RenavigateToParent@CheckAndReNavigateToParentTask@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _SimpleToRealIDListWithContext@16 @ 0x69CBFEDA (_SimpleToRealIDListWithContext@16.c)
 */

void __thiscall CheckAndReNavigateToParentTask::_Browse(
        CheckAndReNavigateToParentTask *this,
        struct IUnknown *punk,
        IUnknown *a3)
{
  void *ppvOut; // [esp+0h] [ebp-Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+4h] [ebp-8h] BYREF
  LPVOID pv; // [esp+8h] [ebp-4h] BYREF

  if ( IUnknown_QueryService(
         punk,
         (const GUID *const)&SID_STopLevelBrowser,
         &_GUID_000214e2_0000_0000_c000_000000000046,
         &ppvOut) >= 0 )
  {
    if ( SHGetIDListFromObject(a3, &ppidl) >= 0 )
    {
      if ( SimpleToRealIDListWithContext(ppidl, (int)&pv) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *, LPVOID, int))(*(_DWORD *)ppvOut + 44))(
          *(_DWORD *)(*(_DWORD *)ppvOut + 44),
          ppvOut,
          pv,
          524289);
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(ppidl);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
}
