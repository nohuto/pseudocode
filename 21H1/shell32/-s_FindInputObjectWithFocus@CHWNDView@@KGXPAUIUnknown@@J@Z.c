/*
 * XREFs of ?s_FindInputObjectWithFocus@CHWNDView@@KGXPAUIUnknown@@J@Z @ 0x69BF30F0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __stdcall CHWNDView::s_FindInputObjectWithFocus(struct IUnknown *a1, DirectUI::Element **a2)
{
  DirectUI::Element *v2; // ecx
  _DWORD *Children; // eax
  _DWORD *v4; // edi
  DirectUI::Element **v5; // esi
  DirectUI::Element **v6; // ecx
  DirectUI::Value *v7; // [esp+8h] [ebp-8h] BYREF

  if ( !*a2 && !IUnknown_HasFocusIO(a1) )
  {
    v2 = a1 != 0 ? (DirectUI::Element *)&a1[-33] : 0;
    *a2 = v2;
    if ( (DirectUI::Element::GetActive(v2) & 2) == 0 )
    {
      Children = (_DWORD *)DirectUI::Element::GetChildren(&v7);
      v4 = Children;
      if ( Children )
      {
        if ( (*Children & 0xFFFFFFF) != 0 )
        {
          v5 = (DirectUI::Element **)(Children + 1);
          v6 = (*Children & 0x10000000) != 0 ? (DirectUI::Element **)*v5 : (DirectUI::Element **)(Children + 1);
          if ( (DirectUI::Element::GetActive(*v6) & 2) != 0 )
          {
            if ( (*v4 & 0x10000000) != 0 )
              v5 = (DirectUI::Element **)*v5;
            *a2 = *v5;
          }
        }
        DirectUI::Value::Release(v7);
      }
    }
  }
}
