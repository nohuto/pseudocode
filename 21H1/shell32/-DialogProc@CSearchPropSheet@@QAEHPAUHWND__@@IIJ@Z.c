/*
 * XREFs of ?DialogProc@CSearchPropSheet@@QAEHPAUHWND__@@IIJ@Z @ 0x69C9595A
 * Callers:
 *     ?SearchOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69C959E0 (-SearchOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_InitializeAdvSearchDlg@CSearchPropSheet@@AAEXXZ @ 0x69C95A79 (-_InitializeAdvSearchDlg@CSearchPropSheet@@AAEXXZ.c)
 *     ?_SaveAdvSearchDlg@CSearchPropSheet@@AAEXXZ @ 0x69C95B96 (-_SaveAdvSearchDlg@CSearchPropSheet@@AAEXXZ.c)
 *     ?_UpdateAdvSearchDlg@CSearchPropSheet@@AAEXH@Z @ 0x69C95C51 (-_UpdateAdvSearchDlg@CSearchPropSheet@@AAEXH@Z.c)
 */

int __thiscall CSearchPropSheet::DialogProc(
        CSearchPropSheet *this,
        HWND hWnd,
        unsigned int a3,
        unsigned int a4,
        int a5)
{
  int v5; // edx

  v5 = 0;
  switch ( a3 )
  {
    case 2u:
      if ( *(_DWORD *)this )
        *(_DWORD *)this = 0;
      return 1;
    case 0x4Eu:
      if ( *(_DWORD *)(a5 + 8) == -202 )
      {
        if ( *(_DWORD *)this )
          CSearchPropSheet::_SaveAdvSearchDlg(this);
        return 1;
      }
      break;
    case 0x110u:
      *(_DWORD *)this = hWnd;
      CSearchPropSheet::_InitializeAdvSearchDlg(this);
      SetFocus(hWnd);
      return 1;
    default:
      if ( a3 == 273 && !HIWORD(a4) )
      {
        CSearchPropSheet::_UpdateAdvSearchDlg(this, (unsigned __int16)a4);
        return 1;
      }
      break;
  }
  return v5;
}
