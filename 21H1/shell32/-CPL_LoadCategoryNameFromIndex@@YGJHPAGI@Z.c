/*
 * XREFs of ?CPL_LoadCategoryNameFromIndex@@YGJHPAGI@Z @ 0x698A80C7
 * Callers:
 *     ?GetDisplayNameOf@CControlPanelCategoryFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x698A7FF0 (-GetDisplayNameOf@CControlPanelCategoryFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?GetDetailsEx@CControlPanelCategoryFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x698AA730 (-GetDetailsEx@CControlPanelCategoryFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIA.c)
 * Callees:
 *     ?IsPersonalizationFeatureAvailable@@YG_NXZ @ 0x698A89A9 (-IsPersonalizationFeatureAvailable@@YG_NXZ.c)
 *     ?IsOS_OS_ANYSERVER@@YGHXZ @ 0x698A8A58 (-IsOS_OS_ANYSERVER@@YGHXZ.c)
 */

unsigned int __userpurge CPL_LoadCategoryNameFromIndex@<eax>(
        WCHAR *a1@<edx>,
        int a2@<ecx>,
        int cchBufferMax,
        unsigned __int16 *a4,
        unsigned int a5)
{
  int v6; // esi
  UINT v7; // edi
  signed int LastError; // eax

  v6 = -2147467259;
  if ( a2 >= 0 )
  {
    v6 = 0;
    if ( a2 >= 12 )
      a2 = 0;
    v7 = *(&uID + a2);
    if ( a2 != 9 )
    {
      switch ( a2 )
      {
        case 1:
          if ( IsPersonalizationFeatureAvailable() )
            v7 = 32018;
          break;
        case 2:
          if ( IsOS_OS_ANYSERVER() )
            v7 = 32022;
          break;
        case 6:
          v7 = 32026;
          break;
      }
    }
    if ( !LoadStringW(g_hinst, v7, a1, cchBufferMax) )
    {
      LastError = GetLastError();
      v6 = LastError;
      if ( LastError > 0 )
        return (unsigned __int16)LastError | 0x80070000;
    }
  }
  return v6;
}
