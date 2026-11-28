/*
 * XREFs of ?Search@?$CDSA_Base@UAPPLETELEMENT@@@@QBEHPBUAPPLETELEMENT@@HP6GH00J@ZJI@Z @ 0x69C5A89E
 * Callers:
 *     ?_GetFocusIndex@CControlPanelTypeAhead@@AAEHXZ @ 0x69C5AA3A (-_GetFocusIndex@CControlPanelTypeAhead@@AAEHXZ.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?s_DSA_FindAppletElement@CControlPanelTypeAhead@@CGHPBUAPPLETELEMENT@@0J@Z @ 0x69C5AB66 (-s_DSA_FindAppletElement@CControlPanelTypeAhead@@CGHPBUAPPLETELEMENT@@0J@Z.c)
 */

int __thiscall CDSA_Base<APPLETELEMENT>::Search(HDSA *this, int a2, int a3, int a4, int a5, int a6)
{
  int v7; // edi
  int v8; // esi
  const struct APPLETELEMENT *ItemPtr; // eax

  if ( *this )
    v7 = *(_DWORD *)*this;
  else
    v7 = 0;
  v8 = 0;
  if ( v7 <= 0 )
    return -1;
  while ( 1 )
  {
    ItemPtr = (const struct APPLETELEMENT *)g_pfn_DSA_GetItemPtr(*this, v8);
    if ( !CControlPanelTypeAhead::s_DSA_FindAppletElement(0, ItemPtr, a5) )
      break;
    if ( ++v8 >= v7 )
      return -1;
  }
  return v8;
}
