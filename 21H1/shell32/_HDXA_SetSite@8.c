/*
 * XREFs of _HDXA_SetSite@8 @ 0x6996910B
 * Callers:
 *     ?SetSite@CDefFolderMenu@@UAGJPAUIUnknown@@@Z @ 0x699690E0 (-SetSite@CDefFolderMenu@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

void __thiscall HDXA_SetSite(HDSA hdsa)
{
  int i; // edi
  IUnknown **ItemPtr; // eax

  if ( hdsa )
  {
    for ( i = 0; i < *(_DWORD *)hdsa; ++i )
    {
      ItemPtr = (IUnknown **)g_pfn_DSA_GetItemPtr(hdsa, i);
      if ( *ItemPtr )
      {
        if ( *((char *)ItemPtr + 12) >= 0 )
          IUnknown_SetSite(*ItemPtr, 0);
      }
    }
  }
}
