/*
 * XREFs of ?_EnsureCoverPage@CReadingPaneModuleInner@@IAEPAVElement@DirectUI@@PBG@Z @ 0x698B1A3F
 * Callers:
 *     ?LayoutInitialized@CReadingPaneModuleInner@@UAGJXZ @ 0x698B1960 (-LayoutInitialized@CReadingPaneModuleInner@@UAGJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

struct DirectUI::Element *__thiscall CReadingPaneModuleInner::_EnsureCoverPage(
        struct DirectUI::Element **this,
        const unsigned __int16 *a2)
{
  DirectUI::Element *Root; // esi
  unsigned __int16 v4; // ax
  struct DirectUI::Element *result; // eax
  struct DirectUI::Element *v6; // [esp+Ch] [ebp-8h] BYREF

  Root = DirectUI::Element::GetRoot((DirectUI::Element *)this);
  v4 = StrToID(a2);
  result = DirectUI::Element::FindDescendent(Root, v4);
  v6 = result;
  if ( !result )
  {
    DirectUI::Element::Create(0, this[42], 0, &v6);
    result = v6;
    if ( v6 )
    {
      if ( (int)DirectUI::Element::Add(this[42], v6) < 0 )
      {
        DirectUI::Element::Destroy(v6, 1);
        return 0;
      }
      else
      {
        DirectUI::Element::SetContentAlign(v6, 13);
        DirectUI::Element::SetID(v6, a2);
        return v6;
      }
    }
  }
  return result;
}
