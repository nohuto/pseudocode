/*
 * XREFs of ?IsVK_TABCycler@@YGHPAUtagMSG@@@Z @ 0x103CDF44
 * Callers:
 *     ?OnTranslateAccleratorKey@ComponentUIHostedAppFrame@@AAE_NIJ@Z @ 0x1032116C (-OnTranslateAccleratorKey@ComponentUIHostedAppFrame@@AAE_NIJ@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall IsVK_TABCycler(int this)
{
  int v2; // ebx
  HWND Parent; // eax
  LPARAM v5; // [esp+0h] [ebp-8h]

  v2 = 0;
  if ( this
    && *(_DWORD *)(this + 4) == 256
    && (*(_DWORD *)(this + 8) == 9 || *(_DWORD *)(this + 8) == 117)
    && GetKeyState(17) >= 0 )
  {
    v2 = 2 * (GetKeyState(16) >= 0) - 1;
    Parent = GetParent(*(HWND *)this);
    SendMessageW(Parent, 0x127u, 0x10002uLL, v5);
  }
  return v2;
}
