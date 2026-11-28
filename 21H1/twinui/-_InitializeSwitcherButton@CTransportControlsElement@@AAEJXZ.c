/*
 * XREFs of ?_InitializeSwitcherButton@CTransportControlsElement@@AAEJXZ @ 0x103C4C62
 * Callers:
 *     ?Initialize@CTransportControlsElement@@QAEJPAUHWND__@@_N@Z @ 0x103C40FF (-Initialize@CTransportControlsElement@@QAEJPAUHWND__@@_N@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CTransportControlsElement::_InitializeSwitcherButton(CTransportControlsElement *this)
{
  int result; // eax
  bool v2; // zf
  int *v3; // eax
  int v4; // [esp+0h] [ebp-8h] BYREF
  int v5; // [esp+4h] [ebp-4h] BYREF

  result = -2147019873;
  if ( *((_DWORD *)this + 8) )
  {
    v2 = *((_BYTE *)this + 42) == 0;
    v3 = &v5;
    v5 = 57570;
    v4 = 57571;
    if ( v2 )
      v3 = &v4;
    return DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 8), (const unsigned __int16 *)v3);
  }
  return result;
}
