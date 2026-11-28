/*
 * XREFs of ?OnListenedPropertyChanged@CAppControlHost@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValue@3@2@Z @ 0x698DED80
 * Callers:
 *     <none>
 * Callees:
 *     ?InvalidateSize@CAppControlHost@@UAGJXZ @ 0x698EC020 (-InvalidateSize@CAppControlHost@@UAGJXZ.c)
 */

void __thiscall CAppControlHost::OnListenedPropertyChanged(
        CAppControlHost *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  if ( DirectUI::Element::GetRoot((CAppControlHost *)((char *)this - 216))
    && !DirectUI::Value::IsEqual(a5, a6)
    && a3 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::FontSizeProp()
    && (*((_DWORD *)a3 + 1) & 3) == a4 )
  {
    CAppControlHost::InvalidateSize((CAppControlHost *)((char *)this - 4));
  }
}
