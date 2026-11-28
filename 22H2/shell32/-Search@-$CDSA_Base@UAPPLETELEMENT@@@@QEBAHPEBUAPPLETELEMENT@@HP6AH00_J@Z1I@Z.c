/*
 * XREFs of ?Search@?$CDSA_Base@UAPPLETELEMENT@@@@QEBAHPEBUAPPLETELEMENT@@HP6AH00_J@Z1I@Z @ 0x1804C26BC
 * Callers:
 *     ?_GetFocusIndex@CControlPanelTypeAhead@@AEAAHXZ @ 0x1804C28D0 (-_GetFocusIndex@CControlPanelTypeAhead@@AEAAHXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     ?s_DSA_FindAppletElement@CControlPanelTypeAhead@@CAHPEBUAPPLETELEMENT@@0_J@Z @ 0x1804C2A40 (-s_DSA_FindAppletElement@CControlPanelTypeAhead@@CAHPEBUAPPLETELEMENT@@0_J@Z.c)
 */

__int64 __fastcall CDSA_Base<APPLETELEMENT>::Search(HDSA *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v6; // edi
  unsigned int v7; // ebx
  const struct APPLETELEMENT *ItemPtr; // rax

  if ( *a1 )
    v6 = *(_DWORD *)*a1;
  else
    v6 = 0;
  v7 = 0;
  if ( v6 <= 0 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    ItemPtr = (const struct APPLETELEMENT *)g_pfn_DSA_GetItemPtr(*a1, v7);
    if ( !(unsigned int)CControlPanelTypeAhead::s_DSA_FindAppletElement(0LL, ItemPtr, a5) )
      break;
    if ( (int)++v7 >= v6 )
      return 0xFFFFFFFFLL;
  }
  return v7;
}
