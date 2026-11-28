/*
 * XREFs of ?Stub_EnsureUniqueStubWithParent@@YGHPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PAPAU1@@Z @ 0x69A35FCE
 * Callers:
 *     ?Stub_EnsureUniqueStub@@YGHPBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PAPAUHWND__@@@Z @ 0x699835EE (-Stub_EnsureUniqueStub@@YGHPBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PAPAUHWND__@@@Z.c)
 *     _Printers_RegisterWindowW@16 @ 0x69A364F0 (_Printers_RegisterWindowW@16.c)
 *     __FormatThreadProc@4 @ 0x69ADF7A0 (__FormatThreadProc@4.c)
 *     ?_FileProperties@CBitBucket@@AAEXPAUIDataObject@@@Z @ 0x69AF4E5C (-_FileProperties@CBitBucket@@AAEXPAUIDataObject@@@Z.c)
 * Callees:
 *     _SHGetFileInfoW@20 @ 0x699138FB (_SHGetFileInfoW@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Stub_CreateStubWindow@@YGPAUHWND__@@UtagPOINT@@PAU1@@Z @ 0x69A35EEA (-Stub_CreateStubWindow@@YGPAUHWND__@@UtagPOINT@@PAU1@@Z.c)
 *     ?_FindStubForPidlClass@@YGPAUHWND__@@HPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A360F8 (-_FindStubForPidlClass@@YGPAUHWND__@@HPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_SetStubWindowInformation@@YGPAXPAUHWND__@@HPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A361FC (-_SetStubWindowInformation@@YGPAXPAUHWND__@@HPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

int __userpurge Stub_EnsureUniqueStubWithParent@<eax>(
        HWND a1@<edx>,
        HWND a2,
        HWND *a3,
        unsigned int a4,
        uintptr_t a5,
        HWND *a6)
{
  int v6; // esi
  HWND StubForPidlClass; // eax
  HWND LastActivePopup; // eax
  HWND StubWindow; // eax
  DWORD v11; // ecx
  WPARAM v13; // [esp-8h] [ebp-2E0h]
  int v14; // [esp+0h] [ebp-2D8h]
  HWND v15; // [esp+0h] [ebp-2D8h]
  int v16; // [esp+0h] [ebp-2D8h]
  UINT v17; // [esp+0h] [ebp-2D8h]
  LPARAM v18; // [esp+0h] [ebp-2D8h]
  const struct _ITEMIDLIST_ABSOLUTE *v19; // [esp+4h] [ebp-2D4h]
  const struct _ITEMIDLIST_ABSOLUTE *v20; // [esp+4h] [ebp-2D4h]
  UINT v21; // [esp+4h] [ebp-2D4h]
  WCHAR pszPath[350]; // [esp+18h] [ebp-2C0h] BYREF

  v6 = 0;
  *a3 = 0;
  StubForPidlClass = _FindStubForPidlClass(v14, v19);
  if ( StubForPidlClass )
  {
    LastActivePopup = GetLastActivePopup(StubForPidlClass);
    SwitchToThisWindow(LastActivePopup, 1);
  }
  else
  {
    StubWindow = Stub_CreateStubWindow((struct tagPOINT)__PAIR64__(a5, a4), v15);
    *a3 = StubWindow;
    v6 = 1;
    if ( StubWindow )
    {
      if ( a1 )
      {
        _SetStubWindowInformation(a1, v16, v20);
        if ( (unsigned int)SHGetFileInfoW(pszPath, v11, (SHFILEINFOW *)0x108, v17, v21) )
        {
          HIDWORD(v13) = *(_DWORD *)pszPath;
          LODWORD(v13) = 1;
          SendMessageW(*a3, 0x80u, v13, v18);
        }
      }
    }
  }
  return v6;
}
