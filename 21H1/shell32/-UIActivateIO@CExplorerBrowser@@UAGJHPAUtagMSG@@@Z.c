/*
 * XREFs of ?UIActivateIO@CExplorerBrowser@@UAGJHPAUtagMSG@@@Z @ 0x69AB0FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsVK_TABCycler@@YGHPAUtagMSG@@@Z @ 0x698BA1FC (-IsVK_TABCycler@@YGHPAUtagMSG@@@Z.c)
 */

int __stdcall CExplorerBrowser::UIActivateIO(CExplorerBrowser *this, int a2, struct tagMSG *a3)
{
  int v3; // esi
  int v4; // eax
  int (__thiscall *v5)(_DWORD, _DWORD, int, int); // ecx

  v3 = 0;
  if ( *((_DWORD *)this + 34) )
  {
    v4 = IsVK_TABCycler((int)a3);
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, int, int))(**((_DWORD **)this + 34) + 32);
    return v5(v5, *((_DWORD *)this + 34), a2 != 0 ? 2 : 0, (v4 <= 0) + 1);
  }
  else if ( a2 && *((_DWORD *)this + 24) )
  {
    SetFocus(*((HWND *)this + 24));
  }
  return v3;
}
