/*
 * XREFs of ?UIActivateIO@CPropertyControlBase@@UAGJHPAUtagMSG@@@Z @ 0x69BE79F0
 * Callers:
 *     ?UIActivateIO@CTextPropertyControl@@UAGJHPAUtagMSG@@@Z @ 0x69B0DBA0 (-UIActivateIO@CTextPropertyControl@@UAGJHPAUtagMSG@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CPropertyControlBase::UIActivateIO(CPropertyControlBase *this, int a2, struct tagMSG *a3)
{
  HWND v3; // ecx

  if ( a2 && (*((_BYTE *)this + 52) & 2) == 0 )
  {
    v3 = (HWND)*((_DWORD *)this + 9);
    if ( !v3 )
      v3 = (HWND)*((_DWORD *)this + 8);
    SetFocus(v3);
  }
  return 0;
}
