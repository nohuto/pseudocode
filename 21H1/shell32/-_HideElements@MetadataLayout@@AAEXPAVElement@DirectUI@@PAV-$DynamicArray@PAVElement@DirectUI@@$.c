/*
 * XREFs of ?_HideElements@MetadataLayout@@AAEXPAVElement@DirectUI@@PAV?$DynamicArray@PAVElement@DirectUI@@$0A@@3@HH@Z @ 0x698DFDCC
 * Callers:
 *     ?DoLayout@MetadataLayout@@UAEXPAVElement@DirectUI@@HH@Z @ 0x698CB840 (-DoLayout@MetadataLayout@@UAEXPAVElement@DirectUI@@HH@Z.c)
 * Callees:
 *     <none>
 */

void __stdcall MetadataLayout::_HideElements(struct DirectUI::Element *a1, int *a2, int a3, int a4)
{
  unsigned int v4; // esi
  int v5; // ecx
  _DWORD *v6; // ebx
  int v7; // ecx
  _DWORD *v8; // eax
  _DWORD *v9; // eax

  v4 = 0;
  v5 = *a2;
  if ( (*a2 & 0xFFFFFFF) != 0 )
  {
    v6 = a2 + 1;
    do
    {
      v7 = v5 & 0x10000000;
      if ( v7 )
        v8 = (_DWORD *)*v6;
      else
        v8 = a2 + 1;
      if ( v8[v4] )
      {
        if ( v7 )
          v9 = (_DWORD *)*v6;
        else
          v9 = a2 + 1;
        DirectUI::Layout::UpdateLayoutRect(a1, a3, a4, (struct DirectUI::Element *)v9[v4], 0, 0, 0, 0);
      }
      v5 = *a2;
      ++v4;
    }
    while ( v4 < (*a2 & 0xFFFFFFFu) );
  }
}
