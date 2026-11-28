/*
 * XREFs of ?UIActivateIO@CTextPropertyControl@@UAGJHPAUtagMSG@@@Z @ 0x69B0DBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?UIActivateIO@CPropertyControlBase@@UAGJHPAUtagMSG@@@Z @ 0x69BE79F0 (-UIActivateIO@CPropertyControlBase@@UAGJHPAUtagMSG@@@Z.c)
 */

int __stdcall CTextPropertyControl::UIActivateIO(CTextPropertyControl *this, int a2, struct tagMSG *a3)
{
  if ( a2 )
    *((_DWORD *)this + 53) = 0;
  return CPropertyControlBase::UIActivateIO(this, a2, a3);
}
