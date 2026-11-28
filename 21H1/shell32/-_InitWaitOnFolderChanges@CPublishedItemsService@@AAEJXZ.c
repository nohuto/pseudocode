/*
 * XREFs of ?_InitWaitOnFolderChanges@CPublishedItemsService@@AAEJXZ @ 0x69BA34D4
 * Callers:
 *     ?_StartService@CPublishedItemsService@@AAEJXZ @ 0x699677FA (-_StartService@CPublishedItemsService@@AAEJXZ.c)
 * Callees:
 *     _SHChangeNotifyRegister@24 @ 0x69944B50 (_SHChangeNotifyRegister@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CPublishedItemsService::_InitWaitOnFolderChanges(CPublishedItemsService *this)
{
  HRESULT v2; // esi
  HWND v3; // eax
  ULONG v4; // eax
  SHChangeNotifyEntry pshcne; // [esp+Ch] [ebp-10h] BYREF
  LPITEMIDLIST ppidl; // [esp+14h] [ebp-8h] BYREF

  v2 = SHGetKnownFolderIDList(&FOLDERID_UsersLibraries, 0x4000u, 0, &ppidl);
  if ( v2 >= 0 )
  {
    v3 = (HWND)SHCreateWorkerWindowW(CImpWndProc::s_WndProc, -3, 0, 0, 0, this);
    *((_DWORD *)this + 1) = v3;
    if ( v3 )
    {
      pshcne.pidl = ppidl;
      pshcne.fRecursive = 0;
      v4 = SHChangeNotifyRegister(v3, 32771, 67254303, 0x4A0u, 1, &pshcne);
      *((_DWORD *)this + 5) = v4;
      v2 = v4 != 0 ? 0 : -2147467259;
    }
    else
    {
      v2 = -2147467259;
    }
    CoTaskMemFree(ppidl);
  }
  return v2;
}
