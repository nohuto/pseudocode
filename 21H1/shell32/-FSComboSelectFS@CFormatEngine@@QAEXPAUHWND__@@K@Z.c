/*
 * XREFs of ?FSComboSelectFS@CFormatEngine@@QAEXPAUHWND__@@K@Z @ 0x69A68BFC
 * Callers:
 *     ?FSComboPopulateUDFOptions@CFormatEngine@@QAEJPAUHWND__@@H@Z @ 0x69A68AB9 (-FSComboPopulateUDFOptions@CFormatEngine@@QAEJPAUHWND__@@H@Z.c)
 *     ?FormatDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69A68F80 (-FormatDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     <none>
 */

void __userpurge CFormatEngine::FSComboSelectFS(
        CFormatEngine *this@<ecx>,
        int a2@<ebx>,
        HWND hWnd,
        unsigned __int16 a4)
{
  unsigned int v4; // esi
  LPARAM v5; // [esp-4h] [ebp-Ch]
  LPARAM v6; // [esp-4h] [ebp-Ch]
  LPARAM v7; // [esp+0h] [ebp-8h]
  int v8; // [esp+4h] [ebp-4h]

  v4 = 0;
  HIDWORD(v7) = this;
  if ( (int)SendMessageW(hWnd, 0x146u, 0LL, v7) > 0 )
  {
    LODWORD(v5) = a2;
    while ( (*(_WORD *)(204 * SendMessageW(hWnd, 0x150u, v4, v5) + *(_DWORD *)(v8 + 796)) & a4) == 0 )
    {
      if ( (int)++v4 >= (int)SendMessageW(hWnd, 0x146u, 0LL, v6) )
        return;
    }
    SendMessageW(hWnd, 0x14Eu, v4, v6);
  }
}
