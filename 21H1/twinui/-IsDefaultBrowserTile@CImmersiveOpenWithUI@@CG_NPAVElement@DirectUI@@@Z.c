/*
 * XREFs of ?IsDefaultBrowserTile@CImmersiveOpenWithUI@@CG_NPAVElement@DirectUI@@@Z @ 0x10285FFD
 * Callers:
 *     ?_MakeDefault@CImmersiveOpenWithUI@@AAEXPAVElement@DirectUI@@@Z @ 0x1028AABF (-_MakeDefault@CImmersiveOpenWithUI@@AAEXPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall CImmersiveOpenWithUI::IsDefaultBrowserTile(DirectUI::Element *this)
{
  __int16 v2; // si

  v2 = StrToID(L"DefaultBrowserTile");
  return this && v2 && DirectUI::Element::GetID(this) == v2;
}
