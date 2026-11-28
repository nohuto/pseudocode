/*
 * XREFs of ?_ResetWidth@MetadataLayout@@AAEXPAV?$DynamicArray@PAVElement@DirectUI@@$0A@@DirectUI@@@Z @ 0x698E5946
 * Callers:
 *     ?UpdateDesiredSize@MetadataLayout@@UAE?AUtagSIZE@@PAVElement@DirectUI@@HHPAVSurface@4@@Z @ 0x698CBA60 (-UpdateDesiredSize@MetadataLayout@@UAE-AUtagSIZE@@PAVElement@DirectUI@@HHPAVSurface@4@@Z.c)
 * Callees:
 *     <none>
 */

void __stdcall MetadataLayout::_ResetWidth(int *a1)
{
  unsigned int v1; // esi
  int v2; // ecx
  _DWORD *v3; // eax
  _DWORD *v4; // edi
  DirectUI::Element *v5; // edi
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // edi
  struct DirectUI::Value *Unset; // eax
  unsigned __int16 v9; // ax
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // [esp+8h] [ebp-4h]

  v1 = 0;
  v2 = *a1;
  if ( (*a1 & 0xFFFFFFF) != 0 )
  {
    v3 = a1 + 1;
    do
    {
      if ( (v2 & 0x10000000) != 0 )
        v4 = (_DWORD *)*v3;
      else
        v4 = v3;
      v5 = (DirectUI::Element *)v4[v1];
      v11 = v5;
      if ( v5 )
      {
        v6 = StrToID(L"PreviewMetadataControl");
        Descendent = DirectUI::Element::FindDescendent(v5, v6);
        if ( Descendent
          || (v9 = StrToID(L"PreviewMetadataTitleControl"),
              (Descendent = DirectUI::Element::FindDescendent(v11, v9)) != 0)
          || (v10 = StrToID(L"PreviewMetadataSubTitleControl"),
              (Descendent = DirectUI::Element::FindDescendent(v11, v10)) != 0) )
        {
          Unset = (struct DirectUI::Value *)DirectUI::Value::GetUnset();
          DirectUI::Element::SetValue(
            Descendent,
            (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::WidthProp,
            1,
            Unset);
        }
      }
      v2 = *a1;
      ++v1;
      v3 = a1 + 1;
    }
    while ( v1 < (*a1 & 0xFFFFFFFu) );
  }
}
