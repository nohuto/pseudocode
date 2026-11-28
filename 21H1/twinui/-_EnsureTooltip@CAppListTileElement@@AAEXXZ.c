/*
 * XREFs of ?_EnsureTooltip@CAppListTileElement@@AAEXXZ @ 0x102B57AF
 * Callers:
 *     ?OnEvent@CAppListTileElement@@UAEXPAUEvent@DirectUI@@@Z @ 0x102B4F70 (-OnEvent@CAppListTileElement@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ??$element_cast@VRichText@DirectUI@@@@YGPAVRichText@DirectUI@@PAVElement@1@@Z @ 0x102838F0 (--$element_cast@VRichText@DirectUI@@@@YGPAVRichText@DirectUI@@PAVElement@1@@Z.c)
 */

void __thiscall CAppListTileElement::_EnsureTooltip(CAppListTileElement *this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // eax
  unsigned __int16 v4; // ax
  struct DirectUI::Element *v5; // eax
  DirectUI::Element *v6; // eax
  DirectUI::RichText *v7; // edi
  bool v8; // bl
  const unsigned __int16 *ContentString; // edi
  const unsigned __int16 *v10; // eax
  DirectUI::Value *v11; // ecx
  DirectUI::Value *v12; // ecx
  const unsigned __int16 *v13[3]; // [esp+4h] [ebp-18h] BYREF
  DirectUI::Element *v14; // [esp+10h] [ebp-Ch]
  struct DirectUI::Value *v15; // [esp+14h] [ebp-8h] BYREF
  struct DirectUI::Value *v16; // [esp+18h] [ebp-4h] BYREF

  if ( !*((_BYTE *)this + 301) )
  {
    v2 = StrToID(L"DisplayName");
    Descendent = DirectUI::Element::FindDescendent(this, v2);
    v16 = (struct DirectUI::Value *)element_cast<DirectUI::RichText>(Descendent);
    v4 = StrToID(L"Description");
    v5 = DirectUI::Element::FindDescendent(this, v4);
    v6 = (DirectUI::Element *)element_cast<DirectUI::RichText>(v5);
    v7 = v6;
    v14 = v6;
    v8 = v6 && DirectUI::Element::GetLayoutPos(v6) != -3;
    if ( DirectUI::RichText::GetTrimmedLineCount(v16) || v8 && DirectUI::RichText::GetTrimmedLineCount(v7) )
    {
      v15 = 0;
      ContentString = DirectUI::Element::GetContentString(v16, &v15);
      if ( ContentString )
      {
        v16 = 0;
        if ( v8 )
          v10 = DirectUI::Element::GetContentString(v14, &v16);
        else
          v10 = 0;
        if ( v10 )
        {
          memset(v13, 0, sizeof(v13));
          if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                 (int)v13,
                 (int)L"%s\n%s",
                 ContentString,
                 v10) >= 0 )
            DirectUI::Element::SetAccDesc(this, v13[0]);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v13);
        }
        else
        {
          DirectUI::Element::SetAccDesc(this, ContentString);
        }
        v11 = v16;
        if ( v16 )
        {
          v16 = 0;
          DirectUI::Value::Release(v11);
        }
      }
      v12 = v15;
      if ( v15 )
      {
        v15 = 0;
        DirectUI::Value::Release(v12);
      }
    }
    else
    {
      DirectUI::Element::SetAccDesc(this, (const unsigned __int16 *)&pszDefault);
    }
    *((_BYTE *)this + 301) = 1;
  }
}
