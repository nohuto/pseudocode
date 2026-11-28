/*
 * XREFs of ?OnSearchTextNotify@CDefView@@UAGJPBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x698B1BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?OnSearchTextNotify@CWordWheel@@UAGJPBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x698B20C0 (-OnSearchTextNotify@CWordWheel@@UAGJPBG0W4SHELLSEARCHNOTIFY@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CDefView::OnSearchTextNotify(int a1, unsigned int a2, int a3, unsigned int a4)
{
  void *ppvOut; // [esp+Ch] [ebp-8h] BYREF

  if ( (a4 & 8) != 0
    && IUnknown_QueryService(
         *(IUnknown **)(a1 - 24),
         (const GUID *const)&SID_SNavBar,
         &_GUID_9d68982b_dae5_44a1_8aa5_9a3b40356438,
         &ppvOut) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, unsigned int, _DWORD))(*(_DWORD *)ppvOut + 20))(
      *(_DWORD *)(*(_DWORD *)ppvOut + 20),
      ppvOut,
      a2,
      0);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  *(_DWORD *)(a1 + 148) = (a4 >> 6) & 1;
  return CWordWheel::OnSearchTextNotify(a1, a2, a3, a4);
}
