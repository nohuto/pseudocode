/*
 * XREFs of ?_SetEditText@CAutoComplete@@IAEXPBG@Z @ 0x69BA2982
 * Callers:
 *     ?_OnKeyDown@CAutoComplete@@IAEHI@Z @ 0x698C1A1A (-_OnKeyDown@CAutoComplete@@IAEHI@Z.c)
 *     ?_DropDownNotify@CAutoComplete@@IAEHPAUtagNMHDR@@@Z @ 0x69BA1C7D (-_DropDownNotify@CAutoComplete@@IAEHPAUtagNMHDR@@@Z.c)
 *     ?_UpdateText@CAutoComplete@@IAEXHHPBG0@Z @ 0x69BA3162 (-_UpdateText@CAutoComplete@@IAEXHHPBG0@Z.c)
 * Callees:
 *     <none>
 */

void __userpurge CAutoComplete::_SetEditText(CAutoComplete *this@<ecx>, int a2@<edi>, const unsigned __int16 *lpString)
{
  HWND v4; // ecx
  LPARAM v5; // [esp-4h] [ebp-8h]

  if ( lpString )
  {
    *((_DWORD *)this + 300) |= 2u;
    v4 = (HWND)*((_DWORD *)this + 271);
    LODWORD(v5) = a2;
    if ( *lpString == 1 )
    {
      SetWindowTextW(v4, &pszSubIdList);
    }
    else
    {
      SetWindowTextW(v4, lpString);
      SendMessageW(*((HWND *)this + 271), 0xB9u, 1uLL, v5);
    }
    *((_DWORD *)this + 300) &= ~2u;
  }
}
