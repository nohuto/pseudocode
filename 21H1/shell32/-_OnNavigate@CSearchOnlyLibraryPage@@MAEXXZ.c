/*
 * XREFs of ?_OnNavigate@CSearchOnlyLibraryPage@@MAEXXZ @ 0x69BFB490
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CSearchOnlyLibraryPage::_OnNavigate(IUnknown **this)
{
  void *ppvOut; // [esp+8h] [ebp-8h] BYREF

  if ( IUnknown_QueryService(
         this[35],
         &_GUID_3dec5f26_8322_497c_b1a9_d76f2646b3cc,
         &_GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
         &ppvOut) >= 0
    || IUnknown_QueryService(this[35], &IID_ICommDlgBrowser, &_GUID_b722bccb_4e68_101b_a2bc_00aa00404770, &ppvOut) >= 0 )
  {
    IUnknown_Exec(ppvOut, &_GUID_d4d21454_070f_4033_88f6_1b8d7ba630a9, 12, 0, 0, 0);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
}
