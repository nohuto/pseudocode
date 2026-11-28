/*
 * XREFs of ?_NoFilesDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A31EF1
 * Callers:
 *     ?s_NoFilesDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z @ 0x69A351F0 (-s_NoFilesDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_SetupFirstPage@CCDBurn@@AAEXPAUHWND__@@H@Z @ 0x69A3378E (-_SetupFirstPage@CCDBurn@@AAEXPAUHWND__@@H@Z.c)
 */

int __userpurge CCDBurn::_NoFilesDlgProc@<eax>(
        CCDBurn *this@<ecx>,
        int a2@<edi>,
        HWND hWnd,
        unsigned int a4,
        unsigned int a5,
        int a6)
{
  int v6; // esi
  HWND Parent; // eax
  HWND DlgItem; // eax
  LPARAM v10; // [esp-4h] [ebp-8h]

  v6 = 0;
  if ( a4 == 78 )
  {
    LODWORD(v10) = a2;
    if ( *(_DWORD *)(a6 + 8) != -208 )
    {
      if ( *(_DWORD *)(a6 + 8) != -200 )
        return v6;
      Parent = GetParent(hWnd);
      DlgItem = GetDlgItem(Parent, 2);
      EnableWindow(DlgItem, 0);
      PostMessageW(*(HWND *)a6, 0x470u, 0x400000000uLL, v10);
    }
    return 1;
  }
  if ( a4 == 272 )
  {
    CCDBurn::_SetupFirstPage(this, hWnd, 0);
    return 1;
  }
  return v6;
}
