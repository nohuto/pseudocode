/*
 * XREFs of ?DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YGJPAVElement@DirectUI@@PBG1HPA_N@Z @ 0x102B7F6A
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QAEJPAUIShellItem@@PAUIPropertyStore@@@Z @ 0x102B4B23 (-InitializeElement@CAppListTileElement@@QAEJPAUIShellItem@@PAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     ?GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QAEJPAPAG@Z @ 0x102B8106 (-GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QAEJPAPAG@Z.c)
 */

int __userpurge DUI_SetDescendentElementPreferredFontWithMinimumHeight@<eax>(
        DirectUI::Element *a1@<ecx>,
        LPCWCH lpString1,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5,
        bool *a6)
{
  CDefaultUILangugageCache *v7; // ecx
  int CachedDefaultUILanguage; // esi
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // edi
  LPCWCH lpString2; // [esp+Ch] [ebp-1B0h] BYREF
  int v13; // [esp+10h] [ebp-1ACh]
  int v14; // [esp+14h] [ebp-1A8h]
  float FontSize; // [esp+18h] [ebp-1A4h]
  float v16; // [esp+1Ch] [ebp-1A0h]
  _BYTE v17[176]; // [esp+20h] [ebp-19Ch] BYREF
  double v18; // [esp+D0h] [ebp-ECh]
  const unsigned __int16 *v19; // [esp+D8h] [ebp-E4h]
  int v20; // [esp+DCh] [ebp-E0h]
  int v21; // [esp+E0h] [ebp-DCh]
  _BYTE v22[176]; // [esp+E8h] [ebp-D4h] BYREF
  double v23; // [esp+198h] [ebp-24h]

  lpString2 = 0;
  v13 = 0;
  v14 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString2);
  v13 = -1;
  v14 = -1;
  CachedDefaultUILanguage = CDefaultUILangugageCache::GetCachedDefaultUILanguage(v7, (unsigned __int16 **)&lpString2);
  if ( CachedDefaultUILanguage >= 0 && CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) != 2 )
  {
    v9 = StrToID(L"DisplayName");
    Descendent = DirectUI::Element::FindDescendent(a1, v9);
    if ( Descendent )
    {
      CachedDefaultUILanguage = GetPreferredFont(0, lpString1, v17);
      if ( CachedDefaultUILanguage >= 0 )
      {
        CachedDefaultUILanguage = DirectUI::Element::SetFontFace(Descendent, v19);
        if ( CachedDefaultUILanguage >= 0 )
        {
          CachedDefaultUILanguage = GetPreferredFont(0, lpString2, v22);
          if ( CachedDefaultUILanguage >= 0 )
          {
            v16 = v18 / v23;
            FontSize = (float)DirectUI::Element::GetFontSize(Descendent);
            v16 = (float)(int)(FontSize * v16);
            CachedDefaultUILanguage = DirectUI::Element::SetFontSize(Descendent, (int)v16);
            if ( CachedDefaultUILanguage >= 0 )
            {
              CachedDefaultUILanguage = DirectUI::Element::SetFontWeight(Descendent, v20);
              if ( CachedDefaultUILanguage >= 0 )
                CachedDefaultUILanguage = DirectUI::Element::SetFontStyle(Descendent, v21);
            }
          }
        }
      }
    }
    else
    {
      CachedDefaultUILanguage = -2147319765;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString2);
  return CachedDefaultUILanguage;
}
