/*
 * XREFs of ?CPL_LoadCategoryDescriptionFromIndex@@YGJHPAGI@Z @ 0x698AA7E3
 * Callers:
 *     ?GetDetailsEx@CControlPanelCategoryFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x698AA730 (-GetDetailsEx@CControlPanelCategoryFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIA.c)
 * Callees:
 *     ?IsPersonalizationFeatureAvailable@@YG_NXZ @ 0x698A89A9 (-IsPersonalizationFeatureAvailable@@YG_NXZ.c)
 *     ?IsOS_OS_ANYSERVER@@YGHXZ @ 0x698A8A58 (-IsOS_OS_ANYSERVER@@YGHXZ.c)
 */

unsigned int __userpurge CPL_LoadCategoryDescriptionFromIndex@<eax>(
        WCHAR *a1@<edx>,
        int a2@<ecx>,
        int a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  int v5; // esi
  UINT v7; // esi
  signed int LastError; // eax

  v5 = -2147467259;
  if ( (unsigned int)(a2 - 1) <= 0xA )
  {
    v7 = *(&dword_6985CCB4 + a2);
    if ( a2 != 9 )
    {
      switch ( a2 )
      {
        case 1:
          if ( IsPersonalizationFeatureAvailable() )
            v7 = 32019;
          break;
        case 2:
          if ( IsOS_OS_ANYSERVER() )
            v7 = 32023;
          break;
        case 6:
          v7 = 32027;
          break;
      }
    }
    if ( LoadStringW(g_hinst, v7, a1, 260) )
    {
      return 0;
    }
    else
    {
      LastError = GetLastError();
      v5 = LastError;
      if ( LastError > 0 )
        return (unsigned __int16)LastError | 0x80070000;
    }
  }
  return v5;
}
