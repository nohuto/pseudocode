/*
 * XREFs of ?OnListenedEvent@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x10286640
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x101A9B9B (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     CSimpleHashTable_DirectUI::Element___CImmersiveOpenWithUI::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_42d2ee44769afd2bc26a3fcae86192ca__const___ @ 0x10282EBD (CSimpleHashTable_DirectUI--Element___CImmersiveOpenWithUI--ElementData___CDefaultHashPolicy_Dire.c)
 *     ??$FindInPCButtonClicked@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABU_GUID@@@OpenWithTelemetry@@SGXAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABU_GUID@@@Z @ 0x10282FB5 (--$FindInPCButtonClicked@AAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wind.c)
 *     ??$OptionButtonClicked@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABU_GUID@@@OpenWithTelemetry@@SGXAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABU_GUID@@@Z @ 0x1028328F (--$OptionButtonClicked@AAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ??8@YG_NABQ6G?AVUID@@XZABV0@@Z @ 0x10283F58 (--8@YG_NABQ6G-AVUID@@XZABV0@@Z.c)
 *     ?ClearRecentlyInstalled@CImmersiveOpenWithUI@@AAEXXZ @ 0x10284388 (-ClearRecentlyInstalled@CImmersiveOpenWithUI@@AAEXXZ.c)
 *     ?DUI_SetDescendentElementFontSizeForScaleFactor@@YGJPAVElement@DirectUI@@PBGN@Z @ 0x1028490C (-DUI_SetDescendentElementFontSizeForScaleFactor@@YGJPAVElement@DirectUI@@PBGN@Z.c)
 *     ?GetItem@?$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QBEJABQAVElement@DirectUI@@AAPAUElementData@CImmersiveOpenWithUI@@@Z @ 0x10285011 (-GetItem@-$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@CImmersiveOpenWithUI@@V-$CDefaul.c)
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AAEXPAUElementData@1@@Z @ 0x10285CF7 (-InvokeSelected@CImmersiveOpenWithUI@@AAEXPAUElementData@1@@Z.c)
 *     ?SetFocusToFirstItem@CImmersiveOpenWithUI@@AAEXPAVAppItemList@@@Z @ 0x102871C2 (-SetFocusToFirstItem@CImmersiveOpenWithUI@@AAEXPAVAppItemList@@@Z.c)
 *     ?SetSelectedTile@CImmersiveOpenWithUI@@AAEXPAVElement@DirectUI@@@Z @ 0x102872FF (-SetSelectedTile@CImmersiveOpenWithUI@@AAEXPAVElement@DirectUI@@@Z.c)
 *     ?_GetCheckBoxText@CImmersiveOpenWithUI@@AAEJPAPAG@Z @ 0x10289D39 (-_GetCheckBoxText@CImmersiveOpenWithUI@@AAEJPAPAG@Z.c)
 *     ?_GetHeadText@CImmersiveOpenWithUI@@AAEJPAPAG@Z @ 0x10289DAC (-_GetHeadText@CImmersiveOpenWithUI@@AAEJPAPAG@Z.c)
 *     ?_OnClose@CImmersiveOpenWithUI@@AAEXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PAUIAssocHandler@@@Z @ 0x1028AF28 (-_OnClose@CImmersiveOpenWithUI@@AAEXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@.c)
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AAEXXZ @ 0x1028B167 (-_OnFindInPC@CImmersiveOpenWithUI@@AAEXXZ.c)
 *     ?_SetLayout@CImmersiveOpenWithUI@@AAEX_N@Z @ 0x1028B390 (-_SetLayout@CImmersiveOpenWithUI@@AAEX_N@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z @ 0x103CCD69 (-DUI_SetDescendentElementTextAndAccName@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z.c)
 *     ?DUI_SetElementTextAndAccName@@YGJPAVElement@DirectUI@@PBGPAUHINSTANCE__@@@Z @ 0x103CCEAB (-DUI_SetElementTextAndAccName@@YGJPAVElement@DirectUI@@PBGPAUHINSTANCE__@@@Z.c)
 */

void __userpurge CImmersiveOpenWithUI::OnListenedEvent(
        CImmersiveOpenWithUI *this@<ecx>,
        int a2@<esi>,
        struct DirectUI::Element *a3,
        struct DirectUI::Event *a4)
{
  DirectUI::Element *v5; // ecx
  int v6; // eax
  int CheckedState; // eax
  int v8; // edx
  int v9; // ecx
  bool v10; // al
  const unsigned __int16 *v11; // ecx
  CImmersiveOpenWithUI *v12; // ecx
  int v13; // eax
  unsigned __int16 ID; // si
  int v15; // [esp+10h] [ebp-40h]
  const unsigned __int16 *v16; // [esp+20h] [ebp-30h]
  double v17; // [esp+20h] [ebp-30h]
  HINSTANCE v18; // [esp+24h] [ebp-2Ch]
  WCHAR Buffer[2]; // [esp+28h] [ebp-28h] BYREF
  int v20; // [esp+2Ch] [ebp-24h]
  int v21; // [esp+30h] [ebp-20h]
  unsigned __int16 *v22; // [esp+34h] [ebp-1Ch] BYREF
  int v23; // [esp+38h] [ebp-18h]
  int v24; // [esp+3Ch] [ebp-14h]
  _BYTE v25[4]; // [esp+40h] [ebp-10h] BYREF
  struct CImmersiveOpenWithUI::ElementData *v26; // [esp+44h] [ebp-Ch] BYREF
  bool v27[7]; // [esp+48h] [ebp-8h]
  char v28; // [esp+4Fh] [ebp-1h]

  if ( *((_DWORD *)a4 + 3) == 2 )
  {
    v15 = *((_DWORD *)this + 28);
    if ( (*(int (__thiscall **)(_DWORD, int, struct DirectUI::Event *, _BYTE *))(*(_DWORD *)v15 + 20))(
           *(_DWORD *)(*(_DWORD *)v15 + 20),
           v15,
           a4,
           v25) )
    {
      if ( CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
             (int)this + 200,
             a4,
             &v26) < 0 )
      {
LABEL_40:
        *((_BYTE *)a4 + 8) = 1;
        return;
      }
      CImmersiveOpenWithUI::SetSelectedTile(
        (CImmersiveOpenWithUI *)((char *)this - 28),
        *(struct DirectUI::Element **)a4);
LABEL_5:
      CImmersiveOpenWithUI::InvokeSelected((CImmersiveOpenWithUI *)((char *)this - 28), v26);
      goto LABEL_40;
    }
    v26 = (struct CImmersiveOpenWithUI::ElementData *)AppItemListContainer::SelectionChange;
    if ( operator==(&v26, (_DWORD *)a4 + 1) )
    {
      CImmersiveOpenWithUI::SetSelectedTile(
        (CImmersiveOpenWithUI *)((char *)this - 28),
        *((struct DirectUI::Element **)a4 + 6));
      goto LABEL_40;
    }
    v26 = (struct CImmersiveOpenWithUI::ElementData *)DirectUI::TouchButton::Click;
    if ( !operator==((_DWORD *)a4 + 1, &v26) )
      return;
    v5 = *(DirectUI::Element **)a4;
    if ( *(_DWORD *)a4 == *((_DWORD *)this + 27) )
    {
      if ( CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
             (int)this + 200,
             (_DWORD *)this + 24,
             &v26) < 0 )
        return;
      goto LABEL_5;
    }
    if ( v5 != *((DirectUI::Element **)this + 25) )
    {
      ID = DirectUI::Element::GetID(v5);
      if ( ID != (unsigned __int16)StrToID(L"FindInPCButton") )
        return;
      OpenWithTelemetry::FindInPCButtonClicked<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,_GUID const &>(
        (const unsigned __int16 **)this + 37,
        (const struct _GUID *)(*((_DWORD *)this + 343) + 8));
      (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 3) + 144))(
        *(_DWORD *)(**((_DWORD **)this + 3) + 144),
        *((_DWORD *)this + 3));
      CImmersiveOpenWithUI::_OnFindInPC((CImmersiveOpenWithUI *)((char *)this - 28));
      CImmersiveOpenWithUI::ClearRecentlyInstalled((struct AppItemList **)this - 7);
      CImmersiveOpenWithUI::_OnClose((char *)this - 28, 0, 2, 0);
      goto LABEL_40;
    }
    OpenWithTelemetry::OptionButtonClicked<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,_GUID const &>(
      (const unsigned __int16 **)this + 37,
      (const struct _GUID *)(*((_DWORD *)this + 343) + 8));
    v6 = *((_DWORD *)this + 3);
    v26 = 0;
    (*(void (__thiscall **)(_DWORD, int, struct CImmersiveOpenWithUI::ElementData **, int))(*(_DWORD *)v6 + 176))(
      *(_DWORD *)(*(_DWORD *)v6 + 176),
      v6,
      &v26,
      a2);
    if ( *((_DWORD *)this + 48) )
      *((_DWORD *)this + 70) |= 8u;
    CheckedState = DirectUI::TouchCheckBox::GetCheckedState(*((_DWORD *)this + 26));
    v8 = *((_DWORD *)this + 70);
    v9 = 0;
    v10 = CheckedState == 1;
    v28 = 0;
    v27[0] = v10;
    if ( (v8 & 0x41) != 0 )
    {
      if ( (*((_BYTE *)this + 248) & 0x40) == 0 )
      {
        *((_DWORD *)this + 70) = v8 | 2;
        if ( !v10 )
          v27[0] = (*((_DWORD *)this + 62) & 4) != 0;
        v22 = 0;
        v23 = 0;
        v24 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v22);
        v23 = -1;
        v24 = -1;
        if ( CImmersiveOpenWithUI::_GetCheckBoxText((CImmersiveOpenWithUI *)((char *)this - 28), &v22) >= 0 )
          DUI_SetElementTextAndAccName(0, v16, v18);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v22);
        v8 = *((_DWORD *)this + 70);
      }
      if ( (v8 & 1) != 0 )
      {
        CSimpleHashTable_DirectUI::Element___CImmersiveOpenWithUI::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_42d2ee44769afd2bc26a3fcae86192ca__const___(
          (_DWORD *)this + 50,
          v9,
          v9);
        v28 = 1;
      }
      *((_DWORD *)this + 70) &= 0xFFFFFFBE;
      *(_DWORD *)Buffer = 0;
      v20 = 0;
      v21 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)Buffer);
      v20 = -1;
      v21 = -1;
      if ( CImmersiveOpenWithUI::_GetHeadText((CImmersiveOpenWithUI *)((char *)this - 28), Buffer) >= 0 )
      {
        DUI_SetDescendentElementTextAndAccName(*(struct DirectUI::Element **)Buffer, v11, v16, v18);
        DUI_SetDescendentElementFontSizeForScaleFactor(
          (int)L"HeadText",
          *((DirectUI::Element **)this + 4),
          *(double *)((char *)this + 268),
          v17);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)Buffer);
    }
    CImmersiveOpenWithUI::_SetLayout((CImmersiveOpenWithUI *)((char *)this - 28), v27[0]);
    v13 = *((_DWORD *)this + 24);
    *(_DWORD *)v27 = v13;
    if ( v13 )
    {
      (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v13 + 84))(*(_DWORD *)v27);
LABEL_37:
      (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 3) + 180))(
        *(_DWORD *)(**((_DWORD **)this + 3) + 180),
        *((_DWORD *)this + 3));
      goto LABEL_40;
    }
    if ( v28 )
    {
      if ( *((_DWORD *)this + 43) )
      {
        CImmersiveOpenWithUI::SetFocusToFirstItem(v12, *((struct AppItemList **)this + 18));
        goto LABEL_37;
      }
      if ( *((_DWORD *)this + 47) )
      {
        CImmersiveOpenWithUI::SetFocusToFirstItem(v12, *((struct AppItemList **)this + 22));
        goto LABEL_37;
      }
    }
    if ( (*((_BYTE *)this + 280) & 8) != 0 )
    {
      if ( *((_DWORD *)this + 48) )
        CImmersiveOpenWithUI::SetFocusToFirstItem(v12, *((struct AppItemList **)this + 23));
    }
    goto LABEL_37;
  }
}
