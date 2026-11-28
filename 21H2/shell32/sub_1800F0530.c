/*
 * XREFs of sub_1800F0530 @ 0x1800F0530
 * Callers:
 *     <none>
 * Callees:
 *     sub_180441108 @ 0x180441108 (sub_180441108.c)
 */

__int64 __fastcall sub_1800F0530(__int64 a1)
{
  unsigned int v2; // edi
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rsi
  HWND Focus; // rax

  v2 = 1;
  v3 = StrToID(L"SaveControlsModuleInner");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 240), v3);
  v5 = Descendent;
  if ( Descendent )
  {
    v6 = *((_QWORD *)Descendent + 26);
    if ( v6 )
    {
      v7 = *(_QWORD *)(v6 + 208);
      if ( v7 )
      {
        Focus = GetFocus();
        v2 = SHIsChildOrSelf(v7, Focus);
      }
    }
    if ( v2 == 1 )
      return (unsigned int)sub_180441108(*((_QWORD *)v5 + 27));
  }
  return v2;
}
