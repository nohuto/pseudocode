/*
 * XREFs of sub_1803332C0 @ 0x1803332C0
 * Callers:
 *     sub_1803356B4 @ 0x1803356B4 (sub_1803356B4.c)
 * Callees:
 *     sub_18003242C @ 0x18003242C (sub_18003242C.c)
 */

int __fastcall sub_1803332C0(__int64 a1)
{
  bool v2; // di
  DirectUI::Element *v3; // rbx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  int result; // eax
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( (int)sub_18003242C(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
              L"EnthusiastMode",
              0,
              &v7) >= 0 )
    v2 = v7 != 0;
  v3 = *(DirectUI::Element **)(a1 + 232);
  v4 = StrToID(L"eltDisplayModeBtn");
  Descendent = DirectUI::Element::FindDescendent(v3, v4);
  result = DirectUI::Element::SetSelected(Descendent, v2);
  *(_BYTE *)(a1 + 247) = v2;
  return result;
}
