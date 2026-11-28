/*
 * XREFs of ?ScanDskW_DlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69A6A540
 * Callers:
 *     <none>
 * Callees:
 *     ?ScanDskW_OnInitDialog@@YGHPAUHWND__@@@Z @ 0x69A6A5C8 (-ScanDskW_OnInitDialog@@YGHPAUHWND__@@@Z.c)
 *     ?ScanDskW_OnOk@@YGXPAUHWND__@@@Z @ 0x69A6A729 (-ScanDskW_OnOk@@YGXPAUHWND__@@@Z.c)
 */

int __userpurge ScanDskW_DlgProc@<eax>(int a1@<esi>, HWND hDlg, unsigned int a3, __int16 a4, int a5)
{
  HWND DlgItem; // eax
  int v7; // esi
  HWND v8; // eax
  LPARAM _FFFFFFFC; // [esp-4h] [ebp-4h]

  switch ( a3 )
  {
    case 0x4Eu:
      if ( *(_DWORD *)(a5 + 8) == -101 )
      {
        LODWORD(_FFFFFFFC) = a1;
        DlgItem = GetDlgItem(hDlg, 101);
        v7 = SendMessageW(DlgItem, 0x1032u, 0LL, _FFFFFFFC);
        v8 = GetDlgItem(hDlg, 1);
        EnableWindow(v8, v7);
      }
      break;
    case 0x110u:
      return ScanDskW_OnInitDialog((HWND)HIDWORD(_FFFFFFFC));
    case 0x111u:
      if ( a4 == 1 )
      {
        ScanDskW_OnOk((HWND)HIDWORD(_FFFFFFFC));
      }
      else if ( a4 == 2 )
      {
        LODWORD(_FFFFFFFC) = 0;
        EndDialog(hDlg, _FFFFFFFC);
      }
      break;
  }
  return 0;
}
