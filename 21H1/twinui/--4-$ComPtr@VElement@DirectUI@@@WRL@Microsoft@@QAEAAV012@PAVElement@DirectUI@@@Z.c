/*
 * XREFs of ??4?$ComPtr@VElement@DirectUI@@@WRL@Microsoft@@QAEAAV012@PAVElement@DirectUI@@@Z @ 0x10355896
 * Callers:
 *     ?_CreateDialog@EDPNotificationHost@@AAEJW4EDP_POLICY_RESULT@@PBG@Z @ 0x10356115 (-_CreateDialog@EDPNotificationHost@@AAEJW4EDP_POLICY_RESULT@@PBG@Z.c)
 * Callees:
 *     <none>
 */

DirectUI::Element **__thiscall Microsoft::WRL::ComPtr<DirectUI::Element>::operator=(
        DirectUI::Element **this,
        DirectUI::Element *a2)
{
  DirectUI::Element *v3; // eax

  v3 = *this;
  if ( *this != a2 )
  {
    if ( a2 )
    {
      DirectUI::Element::AddRef(a2);
      v3 = *this;
    }
    *this = a2;
    if ( v3 )
      DirectUI::Element::Release(v3);
  }
  return this;
}
