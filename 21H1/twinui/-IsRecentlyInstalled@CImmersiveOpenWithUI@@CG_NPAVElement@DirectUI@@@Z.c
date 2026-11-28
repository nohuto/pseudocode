/*
 * XREFs of ?IsRecentlyInstalled@CImmersiveOpenWithUI@@CG_NPAVElement@DirectUI@@@Z @ 0x10286147
 * Callers:
 *     ?s_SortCallback@CImmersiveOpenWithUI@@CAHPBX0@Z @ 0x1028BB60 (-s_SortCallback@CImmersiveOpenWithUI@@CAHPBX0@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall CImmersiveOpenWithUI::IsRecentlyInstalled(DirectUI::Element *this)
{
  __int16 v2; // si

  v2 = StrToID(L"New");
  return v2 && DirectUI::Element::GetID(this) == v2;
}
