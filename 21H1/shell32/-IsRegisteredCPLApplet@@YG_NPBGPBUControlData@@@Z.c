/*
 * XREFs of ?IsRegisteredCPLApplet@@YG_NPBGPBUControlData@@@Z @ 0x69BAA057
 * Callers:
 *     ?_IsRegisteredCPLApplet@CControlPanelFolder@@AAE_NPBG@Z @ 0x69BAA7B8 (-_IsRegisteredCPLApplet@CControlPanelFolder@@AAE_NPBG@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

char __fastcall IsRegisteredCPLApplet(const WCHAR *a1, int a2)
{
  char v3; // bl
  int v4; // esi
  LPCWCH *ItemPtr; // eax

  v3 = 0;
  v4 = **(_DWORD **)(a2 + 4) - 1;
  do
  {
    if ( v4 < 0 )
      break;
    ItemPtr = (LPCWCH *)g_pfn_DSA_GetItemPtr(*(HDSA *)(a2 + 4), v4);
    if ( CompareStringOrdinal(*ItemPtr, -1, a1, -1, 1) == 2 )
      v3 = 1;
    --v4;
  }
  while ( !v3 );
  return v3;
}
