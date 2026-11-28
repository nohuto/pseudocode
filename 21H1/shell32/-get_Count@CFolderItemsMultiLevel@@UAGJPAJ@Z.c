/*
 * XREFs of ?get_Count@CFolderItemsMultiLevel@@UAGJPAJ@Z @ 0x69CC9700
 * Callers:
 *     ?InvokeVerbEx@CFolderItemsMultiLevel@@UAGJUtagVARIANT@@0@Z @ 0x69CC8F10 (-InvokeVerbEx@CFolderItemsMultiLevel@@UAGJUtagVARIANT@@0@Z.c)
 *     ?_GetUIObjectOf@CFolderItemsMultiLevel@@IAEJABU_GUID@@PAPAX@Z @ 0x69CC950B (-_GetUIObjectOf@CFolderItemsMultiLevel@@IAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 */

unsigned int __stdcall CFolderItemsMultiLevel::get_Count(CFolderItemsMultiLevel *this, int *a2)
{
  unsigned int v2; // esi
  int v3; // eax
  HDPA v4; // eax
  int v5; // edi

  v2 = -2147467259;
  v3 = *((_DWORD *)this + 11);
  if ( v3 )
  {
    v2 = *(_DWORD *)(v3 + 12) != 0 ? 0x80070005 : 0;
    if ( !*(_DWORD *)(v3 + 12) )
    {
      v4 = (HDPA)*((_DWORD *)this + 12);
      v5 = 0;
      if ( v4 || (v4 = DPA_Create(0), (*((_DWORD *)this + 12) = v4) != 0) )
        v5 = *(_DWORD *)v4;
      *a2 = v5;
    }
  }
  return v2;
}
