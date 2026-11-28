/*
 * XREFs of ?NextControl@CEditElement@@UAGJH@Z @ 0x69BF3C10
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CEditElement::NextControl(CEditElement *this, int a2)
{
  _BYTE v3[4]; // [esp+4h] [ebp-24h] BYREF
  _DWORD v4[6]; // [esp+8h] [ebp-20h] BYREF
  char v5; // [esp+20h] [ebp-8h]

  v4[1] = *(_DWORD *)DirectUI::Element::KeyboardNavigate(v3);
  v5 = 1;
  v4[5] = 2 * (a2 != 0) + 9;
  DirectUI::Element::FireEvent((CEditElement *)((char *)this - 212), (struct DirectUI::Event *)v4, 1, 0);
  return 0;
}
