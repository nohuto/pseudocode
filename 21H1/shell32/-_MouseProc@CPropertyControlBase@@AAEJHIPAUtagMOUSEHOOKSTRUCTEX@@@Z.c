/*
 * XREFs of ?_MouseProc@CPropertyControlBase@@AAEJHIPAUtagMOUSEHOOKSTRUCTEX@@@Z @ 0x69BE7E3C
 * Callers:
 *     ?s_MouseProc@CPropertyControlBase@@CGJHIJ@Z @ 0x69BE86F0 (-s_MouseProc@CPropertyControlBase@@CGJHIJ@Z.c)
 * Callees:
 *     <none>
 */

LRESULT __thiscall CPropertyControlBase::_MouseProc(CPropertyControlBase *this, int nCode, WPARAM wParam)
{
  void *v3; // edi
  HWND Ancestor; // eax
  bool v5; // zf
  int v6; // eax
  int v7; // eax
  HWND v8; // eax
  UINT v9; // eax
  LPARAM v11; // [esp+0h] [ebp-10h]
  HWND hWnd; // [esp+Ch] [ebp-4h]

  v3 = CPropertyControlBase::s_pHookedControl;
  if ( !nCode
    && *((_DWORD *)CPropertyControlBase::s_pHookedControl + 15) != *(_DWORD *)(HIDWORD(wParam) + 8)
    && !IsChild(*((HWND *)CPropertyControlBase::s_pHookedControl + 15), *(HWND *)(HIDWORD(wParam) + 8)) )
  {
    Ancestor = (HWND)*((_DWORD *)v3 + 45);
    if ( !Ancestor )
    {
      Ancestor = GetAncestor(*((HWND *)v3 + 16), 2u);
      *((_DWORD *)v3 + 45) = Ancestor;
    }
    if ( Ancestor == *(HWND *)(HIDWORD(wParam) + 8) || IsChild(Ancestor, *(HWND *)(HIDWORD(wParam) + 8)) )
    {
      if ( (unsigned int)wParam > 0x201 )
      {
        v6 = wParam - 516;
        v5 = (_DWORD)wParam == 516;
      }
      else
      {
        if ( (_DWORD)wParam == 513 || (_DWORD)wParam == 161 )
        {
LABEL_15:
          v8 = (HWND)*((_DWORD *)v3 + 49);
          *((_DWORD *)v3 + 47) = 0;
          hWnd = v8;
          v9 = *((_DWORD *)v3 + 48);
          if ( !v9 )
          {
            v9 = RegisterWindowMessageW(L"DelayedExpand");
            *((_DWORD *)v3 + 48) = v9;
          }
          PostMessageW(hWnd, v9, 0LL, v11);
          return CallNextHookEx(CPropertyControlBase::s_hControlMouseHook, nCode, wParam, v11);
        }
        v6 = wParam - 164;
        v5 = (_DWORD)wParam == 164;
      }
      if ( !v5 )
      {
        v7 = v6 - 3;
        if ( v7 )
        {
          if ( v7 != 4 )
            return CallNextHookEx(CPropertyControlBase::s_hControlMouseHook, nCode, wParam, v11);
        }
      }
      goto LABEL_15;
    }
  }
  return CallNextHookEx(CPropertyControlBase::s_hControlMouseHook, nCode, wParam, v11);
}
