/*
 * XREFs of ?IsInfoTipAPropertyList@CInfoTip@@AAE_NXZ @ 0x6998FDA1
 * Callers:
 *     ?GetInfoTip@CInfoTip@@UAGJKPAPAG@Z @ 0x69A858B0 (-GetInfoTip@CInfoTip@@UAGJKPAPAG@Z.c)
 *     ?_GetPropertyDescriptionListAndStore@CInfoTip@@AAEJPAPAUIPropertyDescriptionList@@PAPAUIPropertyStore@@@Z @ 0x69A85DCB (-_GetPropertyDescriptionListAndStore@CInfoTip@@AAEJPAPAUIPropertyDescriptionList@@PAPAUIProperty.c)
 * Callees:
 *     <none>
 */

bool __thiscall CInfoTip::IsInfoTipAPropertyList(const WCHAR *this)
{
  return StrCmpNICW(this + 96, L"prop:", 5) == 0;
}
