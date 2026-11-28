/*
 * XREFs of ?_UpdateDescription@SharingUI@@AAEXPAVElement@DirectUI@@@Z @ 0x10380272
 * Callers:
 *     ?_EnumSharingTargets@SharingUI@@AAEJXZ @ 0x1037F163 (-_EnumSharingTargets@SharingUI@@AAEJXZ.c)
 *     ?_ReportError@SharingUI@@AAEXW4ERROR_DISPLAY_FLAGS@@IPBG@Z @ 0x1037F918 (-_ReportError@SharingUI@@AAEXW4ERROR_DISPLAY_FLAGS@@IPBG@Z.c)
 * Callees:
 *     ?DUI_SetElementStringProperty@@YGJPAVElement@DirectUI@@P6GPBUPropertyInfo@2@XZPBGPAUHINSTANCE__@@@Z @ 0x103CCE58 (-DUI_SetElementStringProperty@@YGJPAVElement@DirectUI@@P6GPBUPropertyInfo@2@XZPBGPAUHINSTANCE__@.c)
 */

void __thiscall SharingUI::_UpdateDescription(HINSTANCE this, struct DirectUI::Element *a2)
{
  struct DirectUI::Element *v2; // edx
  char *v3; // ecx
  __int16 v4; // ax
  const unsigned __int16 *v5; // [esp+0h] [ebp-8h]
  HINSTANCE v6; // [esp+4h] [ebp-4h]

  v2 = (struct DirectUI::Element *)*((_DWORD *)this + 43);
  if ( !v2 )
    goto LABEL_6;
  v3 = (char *)*((_DWORD *)this + 43);
  do
  {
    v4 = *(_WORD *)v3;
    v3 += 2;
  }
  while ( v4 );
  if ( !((v3 - ((char *)v2 + 2)) >> 1) || DUI_SetElementStringProperty(v2, 0, v5, v6) < 0 )
  {
LABEL_6:
    DirectUI::Element::SetLayoutPos(a2, -3);
    DirectUI::Element::SetVisible(a2, 0);
  }
}
