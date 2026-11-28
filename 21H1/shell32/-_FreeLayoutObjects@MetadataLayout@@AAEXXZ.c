/*
 * XREFs of ?_FreeLayoutObjects@MetadataLayout@@AAEXXZ @ 0x698CBF5C
 * Callers:
 *     ?DoLayout@MetadataLayout@@UAEXPAVElement@DirectUI@@HH@Z @ 0x698CB840 (-DoLayout@MetadataLayout@@UAEXPAVElement@DirectUI@@HH@Z.c)
 *     ?UpdateDesiredSize@MetadataLayout@@UAE?AUtagSIZE@@PAVElement@DirectUI@@HHPAVSurface@4@@Z @ 0x698CBA60 (-UpdateDesiredSize@MetadataLayout@@UAE-AUtagSIZE@@PAVElement@DirectUI@@HHPAVSurface@4@@Z.c)
 *     ??_GMetadataLayout@@UAEPAXI@Z @ 0x698F8C30 (--_GMetadataLayout@@UAEPAXI@Z.c)
 * Callees:
 *     ??_G?$DynamicArray@PAVElement@DirectUI@@$0A@@DirectUI@@QAEPAXI@Z @ 0x698CBF9E (--_G-$DynamicArray@PAVElement@DirectUI@@$0A@@DirectUI@@QAEPAXI@Z.c)
 */

void __thiscall MetadataLayout::_FreeLayoutObjects(MetadataLayout *this)
{
  HANDLE ProcessHeap; // eax
  int v3; // ecx
  void *v4; // edi
  HANDLE v5; // eax
  void *v6; // [esp-4h] [ebp-10h]

  v6 = (void *)*((_DWORD *)this + 10);
  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, v6);
  v4 = (void *)*((_DWORD *)this + 5);
  *((_DWORD *)this + 10) = 0;
  if ( v4 )
  {
    DirectUI::DynamicArray<DirectUI::Element *,0>::`scalar deleting destructor'(v3);
    v5 = GetProcessHeap();
    HeapFree(v5, 0, v4);
    *((_DWORD *)this + 5) = 0;
  }
}
