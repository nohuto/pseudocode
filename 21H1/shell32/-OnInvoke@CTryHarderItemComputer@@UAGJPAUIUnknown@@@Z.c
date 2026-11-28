/*
 * XREFs of ?OnInvoke@CTryHarderItemComputer@@UAGJPAUIUnknown@@@Z @ 0x69A8B430
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetTryHarderKnownFolderIDList@CTryHarderItemComputer@@AAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A8CAF0 (-_GetTryHarderKnownFolderIDList@CTryHarderItemComputer@@AAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetBrowserFlags@CTryHarderItem@@IAEKPAUIUnknown@@@Z @ 0x69CB4747 (-GetBrowserFlags@CTryHarderItem@@IAEKPAUIUnknown@@@Z.c)
 */

HRESULT __stdcall CTryHarderItemComputer::OnInvoke(IUnknown **this, struct IUnknown *a2)
{
  HRESULT TryHarderKnownFolderIDList; // edi
  CTryHarderItem *v3; // ecx
  int (__thiscall *v4)(_DWORD, void *, LPVOID, unsigned int); // esi
  unsigned int BrowserFlags; // eax
  LPVOID pv; // [esp+Ch] [ebp-Ch] BYREF
  void *ppvOut; // [esp+10h] [ebp-8h] BYREF

  TryHarderKnownFolderIDList = CTryHarderItemComputer::_GetTryHarderKnownFolderIDList(
                                 (CTryHarderItemComputer *)this,
                                 (struct _ITEMIDLIST_ABSOLUTE **)&pv);
  if ( TryHarderKnownFolderIDList >= 0 )
  {
    TryHarderKnownFolderIDList = IUnknown_QueryService(
                                   this[2],
                                   (const GUID *const)&SID_STopLevelBrowser,
                                   &_GUID_000214e2_0000_0000_c000_000000000046,
                                   &ppvOut);
    if ( TryHarderKnownFolderIDList >= 0 )
    {
      v4 = *(int (__thiscall **)(_DWORD, void *, LPVOID, unsigned int))(*(_DWORD *)ppvOut + 44);
      BrowserFlags = CTryHarderItem::GetBrowserFlags(v3, a2);
      TryHarderKnownFolderIDList = v4(v4, ppvOut, pv, BrowserFlags);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
    }
    CoTaskMemFree(pv);
  }
  return TryHarderKnownFolderIDList;
}
