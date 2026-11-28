/*
 * XREFs of ?_OnSizing@COperationStatusService@@AAEXPAUtagRECT@@@Z @ 0x69B280B1
 * Callers:
 *     ?OnMessage@COperationStatusService@@EAEJIIJPAJ@Z @ 0x69B1F9C0 (-OnMessage@COperationStatusService@@EAEJIIJPAJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall COperationStatusService::_OnSizing(COperationStatusService *this, struct tagRECT *a2)
{
  HWND HWND; // eax
  tagRECT Rect; // [esp+Ch] [ebp-18h] BYREF

  memset(&Rect, 0, sizeof(Rect));
  HWND = DirectUI::NativeHWNDHost::GetHWND(this);
  GetWindowRect(HWND, &Rect);
  a2->right = Rect.right;
  a2->left = Rect.left;
  if ( *((_BYTE *)this + 136) )
  {
    if ( a2->bottom - a2->top != Rect.bottom - Rect.top )
      *((_BYTE *)this + 137) = 1;
  }
}
