/*
 * XREFs of ?SetupTreeControlVisuals@@YGXPAUHWND__@@@Z @ 0x69ABC3CC
 * Callers:
 *     ?_BrowseForFolderOnBFSFInitDlg@@YGHPAUHWND__@@0J@Z @ 0x69ABCC15 (-_BrowseForFolderOnBFSFInitDlg@@YGHPAUHWND__@@0J@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall SetupTreeControlVisuals(HWND this)
{
  WPARAM v2; // [esp-8h] [ebp-10h]
  LPARAM v3; // [esp-4h] [ebp-Ch]
  LPARAM v4; // [esp+0h] [ebp-8h]
  LPARAM v5; // [esp+0h] [ebp-8h]

  SetWindowTheme(this, L"Explorer", 0);
  SendMessageW(this, 0x112Cu, 0x400000004uLL, v4);
  LODWORD(v3) = 0;
  LODWORD(v2) = SendMessageW(this, 0x111Cu, 0LL, v3) + 1;
  SendMessageW(this, 0x111Bu, v2, v5);
}
