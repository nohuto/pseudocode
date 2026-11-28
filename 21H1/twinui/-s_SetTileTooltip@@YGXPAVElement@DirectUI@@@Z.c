/*
 * XREFs of ?s_SetTileTooltip@@YGXPAVElement@DirectUI@@@Z @ 0x1037BC22
 * Callers:
 *     ?OnPropertyChanged@QuickLinkTile@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x1037B280 (-OnPropertyChanged@QuickLinkTile@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 *     ?OnPropertyChanged@SharableItemTile@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x1037B2C0 (-OnPropertyChanged@SharableItemTile@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ??$element_cast@VRichText@DirectUI@@@@YGPAVRichText@DirectUI@@PAVElement@1@@Z @ 0x102838F0 (--$element_cast@VRichText@DirectUI@@@@YGPAVRichText@DirectUI@@PAVElement@1@@Z.c)
 */

void __thiscall s_SetTileTooltip(DirectUI::Element *this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // eax
  DirectUI::Element *v4; // edi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *v6; // eax
  DirectUI::Element *v7; // ebx
  const unsigned __int16 *ContentString; // eax
  unsigned __int16 *v9; // edi
  const unsigned __int16 *v10; // eax
  int v11; // eax
  DirectUI::Value *v12; // ecx
  DirectUI::Value *v13; // ecx
  const unsigned __int16 *v14[3]; // [esp+Ch] [ebp-14h] BYREF
  struct DirectUI::Value *v15; // [esp+18h] [ebp-8h] BYREF
  struct DirectUI::Value *v16; // [esp+1Ch] [ebp-4h] BYREF

  v2 = StrToID(L"eTitle");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  v4 = (DirectUI::Element *)element_cast<DirectUI::RichText>(Descendent);
  v5 = StrToID(L"eDescription");
  v6 = DirectUI::Element::FindDescendent(this, v5);
  v7 = (DirectUI::Element *)element_cast<DirectUI::RichText>(v6);
  if ( DirectUI::RichText::GetTrimmedLineCount(v4) || DirectUI::RichText::GetTrimmedLineCount(v7) )
  {
    v15 = 0;
    ContentString = DirectUI::Element::GetContentString(v4, &v15);
    v16 = 0;
    v9 = (unsigned __int16 *)ContentString;
    v10 = DirectUI::Element::GetContentString(v7, &v16);
    memset(v14, 0, sizeof(v14));
    if ( v10 )
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (int)v14,
              (int)L"%s\n%s",
              v9,
              v10);
    else
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              v14,
              v9,
              0xFFFFFFFF);
    if ( v11 >= 0 )
    {
      DirectUI::Element::SetTooltip(this, 1);
      DirectUI::Element::SetAccDesc(this, v14[0]);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v14);
    v12 = v16;
    if ( v16 )
    {
      v16 = 0;
      DirectUI::Value::Release(v12);
    }
    v13 = v15;
    if ( v15 )
    {
      v15 = 0;
      DirectUI::Value::Release(v13);
    }
  }
}
