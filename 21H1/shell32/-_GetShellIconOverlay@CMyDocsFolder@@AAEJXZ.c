/*
 * XREFs of ?_GetShellIconOverlay@CMyDocsFolder@@AAEJXZ @ 0x69B546FD
 * Callers:
 *     ?GetOverlayIconIndex@CMyDocsFolder@@UAGJPBU_ITEMID_CHILD@@PAH@Z @ 0x69B54120 (-GetOverlayIconIndex@CMyDocsFolder@@UAGJPBU_ITEMID_CHILD@@PAH@Z.c)
 *     ?GetOverlayIndex@CMyDocsFolder@@UAGJPBU_ITEMID_CHILD@@PAH@Z @ 0x69B541A0 (-GetOverlayIndex@CMyDocsFolder@@UAGJPBU_ITEMID_CHILD@@PAH@Z.c)
 * Callees:
 *     ?_GetFolder@CMyDocsFolder@@AAEJXZ @ 0x69B5455E (-_GetFolder@CMyDocsFolder@@AAEJXZ.c)
 */

int __thiscall CMyDocsFolder::_GetShellIconOverlay(CMyDocsFolder *this)
{
  int result; // eax
  char *v3; // edi

  result = 0;
  v3 = (char *)this + 28;
  if ( !*((_DWORD *)this + 7) )
  {
    result = CMyDocsFolder::_GetFolder(this);
    if ( result >= 0 )
      return SHWeakQueryInterface(
               (char *)this + 4,
               *((_DWORD *)this + 4),
               &_GUID_7d688a70_c613_11d0_999b_00c04fd655e1,
               v3);
  }
  return result;
}
