/*
 * XREFs of ?_OnChar@CAutoComplete@@IAEJIJ@Z @ 0x69BA2032
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IAEJIIJ@Z @ 0x698C1797 (-_EditWndProc@CAutoComplete@@IAEJIIJ@Z.c)
 * Callees:
 *     ?_HideDropDown@CAutoComplete@@IAEXXZ @ 0x698C1B31 (-_HideDropDown@CAutoComplete@@IAEXXZ.c)
 *     ?_StopSearch@CAutoComplete@@IAEXXZ @ 0x698C202D (-_StopSearch@CAutoComplete@@IAEXXZ.c)
 *     ?_StartCompletion@CAutoComplete@@IAEXHH@Z @ 0x698EEBBB (-_StartCompletion@CAutoComplete@@IAEXHH@Z.c)
 *     _DefSubclassProc@16 @ 0x699652D5 (_DefSubclassProc@16.c)
 */

int __thiscall CAutoComplete::_OnChar(BSTR *this, HWND hWnd, UINT uMsg)
{
  BSTR v5; // eax
  int v6; // ebx
  WPARAM v7; // [esp+0h] [ebp-10h]
  LPARAM v8; // [esp+8h] [ebp-8h]

  HIDWORD(v8) = 0;
  SysFreeString(this[312]);
  this[312] = 0;
  if ( hWnd == (HWND)9 )
    return 0;
  v5 = this[9];
  if ( v5 && *((_DWORD *)v5 + 3) )
    return DefSubclassProc(hWnd, uMsg, v7, v8);
  if ( (unsigned __int16)hWnd == 127
    || (unsigned __int16)hWnd == 27
    || (unsigned __int16)hWnd == 13
    || (unsigned __int16)hWnd == 10 )
  {
    CAutoComplete::_StopSearch((CAutoComplete *)this);
    CAutoComplete::_HideDropDown((CAutoComplete *)this);
    return 0;
  }
  else
  {
    v6 = DefSubclassProc(hWnd, uMsg, v7, v8);
    if ( (unsigned __int16)hWnd != 3 )
      CAutoComplete::_StartCompletion((CAutoComplete *)this, (unsigned __int16)hWnd != 8, 0);
  }
  return v6;
}
