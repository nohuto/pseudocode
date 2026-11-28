/*
 * XREFs of _SHHelpShortcuts_RunDLL_Common@16 @ 0x69A59340
 * Callers:
 *     ?SHHelpShortcuts_RunDLL@@YGXPAUHWND__@@PAUHINSTANCE__@@PBDH@Z @ 0x69A592A0 (-SHHelpShortcuts_RunDLL@@YGXPAUHWND__@@PAUHINSTANCE__@@PBDH@Z.c)
 *     ?SHHelpShortcuts_RunDLLW@@YGXPAUHWND__@@PAUHINSTANCE__@@PBGH@Z @ 0x69A59300 (-SHHelpShortcuts_RunDLLW@@YGXPAUHWND__@@PAUHINSTANCE__@@PBGH@Z.c)
 * Callees:
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     _SHInvokePrinterCommandW@20 @ 0x69A366B0 (_SHInvokePrinterCommandW@20.c)
 *     _InvokeFolderPidl@8 @ 0x69A657DA (_InvokeFolderPidl@8.c)
 *     _SHNetConnectionDialog@12 @ 0x69AAC530 (_SHNetConnectionDialog@12.c)
 */

void __thiscall SHHelpShortcuts_RunDLL_Common(HWND hwnd, LPCWCH lpString1, int a3)
{
  if ( CompareStringOrdinal(lpString1, -1, L"AddPrinter", -1, 0) == 2 )
  {
    SHInvokePrinterCommandW(hwnd, 0, L"WinUtils_NewObject", 0, 1);
    return;
  }
  if ( CompareStringOrdinal(lpString1, -1, L"PrintersFolder", -1, 0) == 2 )
  {
    InvokeFolderPidl(4);
    return;
  }
  if ( CompareStringOrdinal(lpString1, -1, L"FontsFolder", -1, 0) == 2 )
  {
    InvokeFolderPidl(20);
  }
  else
  {
    if ( CompareStringOrdinal(lpString1, -1, L"Connect", -1, 0) == 2 )
    {
      SHNetConnectionDialog(hwnd, 0, 1);
    }
    else
    {
      if ( CompareStringOrdinal(lpString1, -1, L"Disconnect", -1, 0) != 2 )
        return;
      WNetDisconnectDialog(hwnd, 1u);
    }
    SHChangeNotify(0, 0x1000u, 0, 0);
  }
}
