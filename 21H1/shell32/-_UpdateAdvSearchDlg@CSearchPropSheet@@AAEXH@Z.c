/*
 * XREFs of ?_UpdateAdvSearchDlg@CSearchPropSheet@@AAEXH@Z @ 0x69C95C51
 * Callers:
 *     ?DialogProc@CSearchPropSheet@@QAEHPAUHWND__@@IIJ@Z @ 0x69C9595A (-DialogProc@CSearchPropSheet@@QAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_RestoreDefaults@CSearchPropSheet@@AAEXXZ @ 0x69C95B51 (-_RestoreDefaults@CSearchPropSheet@@AAEXXZ.c)
 */

void __thiscall CSearchPropSheet::_UpdateAdvSearchDlg(CSearchPropSheet *this, int a2)
{
  HWND v3; // esi
  HWND Parent; // eax
  LPARAM v5; // [esp+0h] [ebp-8h]

  switch ( a2 )
  {
    case 30978:
      *((_DWORD *)this + 1) = *((_DWORD *)this + 1) == 0;
      break;
    case 30982:
      *((_DWORD *)this + 3) = *((_DWORD *)this + 3) == 0;
      break;
    case 30983:
      *((_DWORD *)this + 4) = *((_DWORD *)this + 4) == 0;
      break;
    case 30984:
      *((_DWORD *)this + 5) = *((_DWORD *)this + 5) == 0;
      break;
    case 30985:
      *((_DWORD *)this + 6) = *((_DWORD *)this + 6) == 0;
      break;
    case 30986:
      CSearchPropSheet::_RestoreDefaults(this);
      break;
  }
  v3 = *(HWND *)this;
  Parent = GetParent(v3);
  SendMessageW(Parent, 0x468u, (unsigned int)v3, v5);
}
