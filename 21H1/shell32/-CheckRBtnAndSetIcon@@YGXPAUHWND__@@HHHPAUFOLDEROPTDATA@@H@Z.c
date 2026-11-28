/*
 * XREFs of ?CheckRBtnAndSetIcon@@YGXPAUHWND__@@HHHPAUFOLDEROPTDATA@@H@Z @ 0x69C6B98D
 * Callers:
 *     ?FolderOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69C6BB70 (-FolderOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     <none>
 */

void __userpurge CheckRBtnAndSetIcon(
        int a1@<edx>,
        HWND a2@<ecx>,
        HWND nIDLastButton,
        int nIDCheckButton,
        int a5,
        int a6,
        struct FOLDEROPTDATA *a7,
        int a8)
{
  int v9; // esi
  HANDLE ImageW; // eax
  LPARAM v11; // [esp+0h] [ebp-Ch]

  if ( a6 )
    CheckRadioButton(a2, a1, (int)nIDLastButton, nIDCheckButton);
  v9 = nIDCheckButton - 30100;
  ImageW = *(HANDLE *)(a5 + 4 * (nIDCheckButton - 30100) + 16);
  if ( !ImageW )
  {
    ImageW = LoadImageW(g_hinst, (LPCWSTR)(unsigned __int16)(v9 + 184), 1u, 0, 0, 0x40u);
    *(_DWORD *)(a5 + 4 * nIDCheckButton - 120384) = ImageW;
  }
  SendDlgItemMessageW(a2, (v9 >> 1) + 30110, 0x170u, (unsigned int)ImageW, v11);
}
