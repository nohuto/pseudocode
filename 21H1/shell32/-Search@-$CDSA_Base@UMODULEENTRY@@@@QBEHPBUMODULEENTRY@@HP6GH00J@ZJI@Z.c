/*
 * XREFs of ?Search@?$CDSA_Base@UMODULEENTRY@@@@QBEHPBUMODULEENTRY@@HP6GH00J@ZJI@Z @ 0x698BB7B6
 * Callers:
 *     ?_CreateOrSetInnerObject@CDUIViewFrame@@CGXPAUIUnknown@@J@Z @ 0x698BB520 (-_CreateOrSetInnerObject@CDUIViewFrame@@CGXPAUIUnknown@@J@Z.c)
 * Callees:
 *     ?_CompareModuleEntry@CDUIViewFrame@@CGHPBUMODULEENTRY@@0J@Z @ 0x698BB7FF (-_CompareModuleEntry@CDUIViewFrame@@CGHPBUMODULEENTRY@@0J@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __thiscall CDSA_Base<MODULEENTRY>::Search(HDSA *this, struct MODULEENTRY *a2, int a3, int a4, int a5, int a6)
{
  int v7; // edi
  int v8; // esi
  const struct MODULEENTRY *ItemPtr; // eax

  if ( *this )
    v7 = *(_DWORD *)*this;
  else
    v7 = 0;
  v8 = 0;
  if ( v7 <= 0 )
    return -1;
  while ( 1 )
  {
    ItemPtr = (const struct MODULEENTRY *)g_pfn_DSA_GetItemPtr(*this, v8);
    if ( !CDUIViewFrame::_CompareModuleEntry(a2, ItemPtr, 0) )
      break;
    if ( ++v8 >= v7 )
      return -1;
  }
  return v8;
}
