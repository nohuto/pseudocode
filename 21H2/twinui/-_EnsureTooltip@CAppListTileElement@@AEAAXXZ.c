/*
 * XREFs of ?_EnsureTooltip@CAppListTileElement@@AEAAXXZ @ 0x180298B00
 * Callers:
 *     ?OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18000A5B0 (-OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z @ 0x18000B900 (--$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800194B8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180031AA8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall CAppListTileElement::_EnsureTooltip(CAppListTileElement *this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v4; // rsi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *v6; // rax
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // r14
  bool v9; // di
  const unsigned __int16 *ContentString; // rsi
  const unsigned __int16 *v11; // rax
  const unsigned __int16 *v12[4]; // [rsp+20h] [rbp-20h] BYREF
  struct DirectUI::Value *v13; // [rsp+60h] [rbp+20h] BYREF
  struct DirectUI::Value *v14; // [rsp+68h] [rbp+28h] BYREF

  if ( !*((_BYTE *)this + 457) )
  {
    v2 = StrToID(L"DisplayName");
    Descendent = DirectUI::Element::FindDescendent(this, v2);
    v4 = (DirectUI::Element *)element_cast<DirectUI::RichText>((__int64)Descendent);
    v5 = StrToID(L"Description");
    v6 = DirectUI::Element::FindDescendent(this, v5);
    v7 = (DirectUI::Element *)element_cast<DirectUI::RichText>((__int64)v6);
    v8 = v7;
    v9 = v7 && DirectUI::Element::GetLayoutPos(v7) != -3;
    if ( DirectUI::RichText::GetTrimmedLineCount(v4) || v9 && DirectUI::RichText::GetTrimmedLineCount(v8) )
    {
      v14 = 0LL;
      ContentString = DirectUI::Element::GetContentString(v4, &v14);
      if ( ContentString )
      {
        v13 = 0LL;
        if ( v9 )
          v11 = DirectUI::Element::GetContentString(v8, &v13);
        else
          v11 = 0LL;
        if ( v11 )
        {
          memset(v12, 0, 24);
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                      (__int64)v12,
                      (__int64)L"%s\n%s",
                      ContentString,
                      v11) >= 0 )
            DirectUI::Element::SetAccDesc(this, v12[0]);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
        }
        else
        {
          DirectUI::Element::SetAccDesc(this, ContentString);
        }
        CValuePtr::Release(&v13);
      }
      CValuePtr::Release(&v14);
    }
    else
    {
      DirectUI::Element::SetAccDesc(this, (const unsigned __int16 *)&word_1804A34A3[1]);
    }
    *((_BYTE *)this + 457) = 1;
  }
}
