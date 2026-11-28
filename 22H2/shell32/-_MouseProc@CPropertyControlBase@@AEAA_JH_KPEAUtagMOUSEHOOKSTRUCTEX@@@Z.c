/*
 * XREFs of ?_MouseProc@CPropertyControlBase@@AEAA_JH_KPEAUtagMOUSEHOOKSTRUCTEX@@@Z @ 0x1804283C0
 * Callers:
 *     ?s_MouseProc@CPropertyControlBase@@CA_JH_K_J@Z @ 0x180429000 (-s_MouseProc@CPropertyControlBase@@CA_JH_K_J@Z.c)
 * Callees:
 *     ?_DelayedExpand@CPropertyControlBase@@AEAAXPEAUHWND__@@H@Z @ 0x180427E58 (-_DelayedExpand@CPropertyControlBase@@AEAAXPEAUHWND__@@H@Z.c)
 */

LRESULT __fastcall CPropertyControlBase::_MouseProc(
        CPropertyControlBase *this,
        int a2,
        WPARAM a3,
        struct tagMOUSEHOOKSTRUCTEX *a4)
{
  CPropertyControlBase *v4; // rbx
  HWND v8; // rcx
  HWND hwnd; // rdx
  HWND Ancestor; // rax
  HWND v11; // rdx

  v4 = CPropertyControlBase::s_pHookedControl;
  if ( !a2 )
  {
    v8 = (HWND)*((_QWORD *)CPropertyControlBase::s_pHookedControl + 14);
    hwnd = a4->hwnd;
    if ( v8 != hwnd && !IsChild(v8, hwnd) )
    {
      Ancestor = (HWND)*((_QWORD *)v4 + 36);
      if ( !Ancestor )
      {
        Ancestor = GetAncestor(*((HWND *)v4 + 15), 2u);
        *((_QWORD *)v4 + 36) = Ancestor;
      }
      v11 = a4->hwnd;
      if ( (Ancestor == v11 || IsChild(Ancestor, v11))
        && a3 <= 0x20B
        && ((_DWORD)a3 == 161
         || (_DWORD)a3 == 164
         || (_DWORD)a3 == 167
         || (_DWORD)a3 == 171
         || (_DWORD)a3 == 513
         || (_DWORD)a3 == 516
         || (_DWORD)a3 == 519
         || (_DWORD)a3 == 523) )
      {
        CPropertyControlBase::_DelayedExpand(v4, *((HWND *)v4 + 39), 0);
      }
    }
  }
  return CallNextHookEx(CPropertyControlBase::s_hControlMouseHook, a2, a3, (LPARAM)a4);
}
