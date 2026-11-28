/*
 * XREFs of ?_SetLayout@CImmersiveOpenWithUI@@AAEX_N@Z @ 0x1028B390
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x10286640 (-OnListenedEvent@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AAEJXZ @ 0x1028A413 (-_InitializeTopologies@CImmersiveOpenWithUI@@AAEJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?DUI_SetDescendentElementFontSizeForScaleFactor@@YGJPAVElement@DirectUI@@PBGN@Z @ 0x1028490C (-DUI_SetDescendentElementFontSizeForScaleFactor@@YGJPAVElement@DirectUI@@PBGN@Z.c)
 *     ?DUI_SetElementFontSizeForScaleFactor@@YGJPAVElement@DirectUI@@N@Z @ 0x10284971 (-DUI_SetElementFontSizeForScaleFactor@@YGJPAVElement@DirectUI@@N@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z @ 0x103CCD69 (-DUI_SetDescendentElementTextAndAccName@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z.c)
 *     _SHFormatResMessageArgAlloc @ 0x103D7367 (_SHFormatResMessageArgAlloc.c)
 */

void __thiscall CImmersiveOpenWithUI::_SetLayout(CImmersiveOpenWithUI *this, bool a2)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // eax
  const unsigned __int16 *v5; // ecx
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // eax
  DirectUI::Element *v8; // edi
  DirectUI::Element *v9; // ecx
  DirectUI::Element *v10; // ecx
  DirectUI::Element *v11; // ecx
  DirectUI::Element *v12; // ecx
  int v13; // eax
  const unsigned __int16 *v14; // ecx
  int v15; // eax
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // eax
  DirectUI::Element *v18; // ebx
  const unsigned __int16 *v19; // [esp+8h] [ebp-18h]
  double v20; // [esp+8h] [ebp-18h]
  const unsigned __int16 *v21; // [esp+8h] [ebp-18h]
  const unsigned __int16 *v22; // [esp+8h] [ebp-18h]
  HINSTANCE v23; // [esp+Ch] [ebp-14h]
  WCHAR Buffer[2]; // [esp+14h] [ebp-Ch] BYREF
  int v25; // [esp+18h] [ebp-8h]
  int v26; // [esp+1Ch] [ebp-4h]

  if ( (*((_BYTE *)this + 308) & 1) != 0 )
  {
    if ( *((_WORD *)this + 420) )
    {
      DUI_SetDescendentElementTextAndAccName((CImmersiveOpenWithUI *)((char *)this + 840), 0, v19, v23);
      DUI_SetDescendentElementFontSizeForScaleFactor(
        (int)L"WarningMessage",
        *((DirectUI::Element **)this + 11),
        *((double *)this + 37),
        v20);
    }
    v3 = StrToID(L"WarningMessage");
    Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v3);
    DirectUI::Element::SetLayoutPos(Descendent, 1);
    *(_DWORD *)Buffer = 0;
    v25 = 0;
    v26 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)Buffer);
    v25 = -1;
    v26 = -1;
    if ( SHFormatResMessageArgAlloc((int)&_ImageBase, 3208, Buffer, (int)v19) >= 0 )
      DUI_SetDescendentElementTextAndAccName(*(struct DirectUI::Element **)Buffer, v5, v21, v23);
    DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 32), 1);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)Buffer);
  }
  else
  {
    v6 = StrToID(L"WarningMessage");
    v7 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v6);
    v8 = v7;
    if ( v7 )
    {
      DirectUI::Element::SetVisible(v7, 0);
      DirectUI::Element::SetLayoutPos(v8, -3);
    }
    v9 = (DirectUI::Element *)*((_DWORD *)this + 13);
    if ( (*((_DWORD *)this + 77) & 0x100) != 0 )
    {
      DirectUI::Element::SetVisible(v9, 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 13), 1);
      DUI_SetElementFontSizeForScaleFactor(*((DirectUI::Element **)this + 13), *((double *)this + 37));
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 20), 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 20), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 25), 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 25), 1);
    }
    else
    {
      DirectUI::Element::SetVisible(v9, 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 13), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 20), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 20), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 25), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 25), -3);
    }
    v10 = (DirectUI::Element *)*((_DWORD *)this + 15);
    if ( (*((_DWORD *)this + 77) & 0x200) != 0 )
    {
      DirectUI::Element::SetVisible(v10, 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 15), 1);
      DUI_SetElementFontSizeForScaleFactor(*((DirectUI::Element **)this + 15), *((double *)this + 37));
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 22), 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 22), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 27), 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 27), 1);
    }
    else
    {
      DirectUI::Element::SetVisible(v10, 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 15), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 22), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 22), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 27), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 27), -3);
    }
    if ( (*((_DWORD *)this + 77) & 0x400) != 0 )
    {
      if ( (*((_DWORD *)this + 69) & 0x810) == 0x810 )
      {
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 18), 1);
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 18), 1);
        DUI_SetElementFontSizeForScaleFactor(*((DirectUI::Element **)this + 18), *((double *)this + 37));
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 19), 1);
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 19), 1);
        v11 = (DirectUI::Element *)*((_DWORD *)this + 19);
      }
      else
      {
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 14), 1);
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 14), 1);
        DUI_SetElementFontSizeForScaleFactor(*((DirectUI::Element **)this + 14), *((double *)this + 37));
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 16), 1);
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 16), 1);
        v11 = (DirectUI::Element *)*((_DWORD *)this + 16);
      }
      DUI_SetElementFontSizeForScaleFactor(v11, *((double *)this + 37));
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 21), 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 21), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 26), 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 26), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 23), 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 23), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 28), 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 28), 1);
    }
    else
    {
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 14), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 14), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 21), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 21), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 26), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 26), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 16), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 16), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 23), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 23), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 28), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 28), -3);
    }
    v12 = (DirectUI::Element *)*((_DWORD *)this + 17);
    if ( (*((_DWORD *)this + 77) & 0x300) != 0 )
    {
      DirectUI::Element::SetVisible(v12, 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 17), 1);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 24), 1);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 24), 1);
    }
    else
    {
      DirectUI::Element::SetVisible(v12, 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 17), -3);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 24), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 24), -3);
    }
    v13 = *((_DWORD *)this + 77);
    if ( (v13 & 0x18) != 0 )
    {
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 32), 0);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 32), -3);
    }
    else if ( (v13 & 4) != 0 )
    {
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 32), 1);
    }
    else if ( (v13 & 0x40) != 0 && (*((_BYTE *)this + 276) & 8) == 0 && !*((_DWORD *)this + 342) )
    {
      *(_DWORD *)Buffer = 0;
      v25 = 0;
      v26 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)Buffer);
      v25 = -1;
      v26 = -1;
      if ( SHFormatResMessageArgAlloc((int)&_ImageBase, 3103, Buffer, (int)v19) >= 0 )
      {
        DUI_SetDescendentElementTextAndAccName(*(struct DirectUI::Element **)Buffer, v14, v22, v23);
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 32), 1);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)Buffer);
    }
    v15 = *((_DWORD *)this + 77);
    if ( (v15 & 8) != 0 )
    {
      if ( *((_DWORD *)this + 55) )
      {
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 30), 1);
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 30), 1);
        v15 = *((_DWORD *)this + 77);
      }
      if ( (v15 & 0x10) == 0 )
      {
        v16 = StrToID(L"FindInPCButton");
        v17 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v16);
        v18 = v17;
        if ( v17 )
        {
          DirectUI::Element::SetVisible(v17, 1);
          DirectUI::Element::SetLayoutPos(v18, 1);
          DUI_SetElementFontSizeForScaleFactor(v18, *((double *)this + 37));
        }
      }
    }
    if ( (*((_BYTE *)this + 308) & 2) != 0 )
    {
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 33), 1);
      DirectUI::TouchCheckBox::SetCheckedState(*((_DWORD *)this + 33), a2);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 33), 1);
    }
  }
}
