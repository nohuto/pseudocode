/*
 * XREFs of ?SetTileDescriptionText@CImmersiveOpenWithUI@@AAEJHPAVElement@DirectUI@@_N@Z @ 0x102875BC
 * Callers:
 *     ?SetEdpStringFromEdpContext@CImmersiveOpenWithUI@@AAEJPAUEDP_CONTEXT@@PAVElement@DirectUI@@@Z @ 0x1028713F (-SetEdpStringFromEdpContext@CImmersiveOpenWithUI@@AAEJPAUEDP_CONTEXT@@PAVElement@DirectUI@@@Z.c)
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PBG_NPAPAVElement@DirectUI@@PAPAUISharedBitmap@@PAW4AppCategories@@@Z @ 0x10288DE6 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PBG_NPAPAVElement@Direct.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?DUI_SetElementFontSizeForScaleFactor@@YGJPAVElement@DirectUI@@N@Z @ 0x10284971 (-DUI_SetElementFontSizeForScaleFactor@@YGJPAVElement@DirectUI@@N@Z.c)
 *     ?DUI_SetElementTextAndAccName@@YGJPAVElement@DirectUI@@PBGPAUHINSTANCE__@@@Z @ 0x103CCEAB (-DUI_SetElementTextAndAccName@@YGJPAVElement@DirectUI@@PBGPAUHINSTANCE__@@@Z.c)
 *     _SHFormatResMessageArgAlloc @ 0x103D7367 (_SHFormatResMessageArgAlloc.c)
 */

void *__thiscall CImmersiveOpenWithUI::SetTileDescriptionText(
        CImmersiveOpenWithUI *this,
        int a2,
        struct DirectUI::Element *a3,
        bool a4)
{
  void *v5; // eax
  void *v6; // esi
  const wchar_t *v7; // eax
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // esi
  int v11; // [esp+8h] [ebp-1Ch]
  const unsigned __int16 *v12; // [esp+8h] [ebp-1Ch]
  char *v13; // [esp+Ch] [ebp-18h]
  int v14; // [esp+10h] [ebp-14h]
  WCHAR Buffer[2]; // [esp+18h] [ebp-Ch] BYREF
  int v16; // [esp+1Ch] [ebp-8h]
  int v17; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  *(_DWORD *)Buffer = 0;
  v16 = 0;
  v17 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)Buffer);
  v16 = -1;
  v17 = -1;
  v5 = (void *)SHFormatResMessageArgAlloc((int)&_ImageBase, a2, Buffer, v11);
  v6 = v5;
  if ( (int)v5 >= 0 )
  {
    v7 = L"Description2";
    if ( !a4 )
      v7 = L"Description";
    v8 = StrToID(v7);
    Descendent = DirectUI::Element::FindDescendent(a3, v8);
    if ( Descendent )
    {
      DUI_SetElementTextAndAccName(0, v12, (HINSTANCE)v13);
      DUI_SetElementFontSizeForScaleFactor(Descendent, *((double *)this + 37));
      DirectUI::Element::SetLayoutPos(Descendent, 1);
    }
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      2310,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      v5,
      (unsigned int)v12,
      v13,
      v14);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)Buffer);
  return v6;
}
