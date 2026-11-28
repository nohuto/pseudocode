/*
 * XREFs of ?SetTileDescriptionText@CImmersiveOpenWithUI@@AEAAJHPEAVElement@DirectUI@@_N@Z @ 0x180262B18
 * Callers:
 *     ?SetEdpStringFromEdpContext@CImmersiveOpenWithUI@@AEAAJPEAUEDP_CONTEXT@@PEAVElement@DirectUI@@@Z @ 0x180262830 (-SetEdpStringFromEdpContext@CImmersiveOpenWithUI@@AEAAJPEAUEDP_CONTEXT@@PEAVElement@DirectUI@@@Z.c)
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x180263468 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@D.c)
 * Callees:
 *     ?DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z @ 0x18000BA3C (-DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z.c)
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x18000D444 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x18000D5F0 (SHFormatResMessageArgAlloc.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::SetTileDescriptionText(
        CImmersiveOpenWithUI *this,
        unsigned int a2,
        struct DirectUI::Element *a3,
        char a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  const wchar_t *v10; // rcx
  unsigned __int16 v11; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v13; // rbx
  unsigned __int16 *v15; // [rsp+20h] [rbp-28h] BYREF
  __int64 v16; // [rsp+28h] [rbp-20h]
  __int64 v17; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  v16 = -1LL;
  v17 = -1LL;
  v8 = SHFormatResMessageArgAlloc((__int64)&_ImageBase, a2, (__int64)&v15);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = L"Description2";
    if ( !a4 )
      v10 = L"Description";
    v11 = StrToID(v10);
    Descendent = DirectUI::Element::FindDescendent(a3, v11);
    v13 = Descendent;
    if ( Descendent )
    {
      DUI_SetElementTextAndAccName(Descendent, v15, 0LL);
      DUI_SetElementFontSizeForScaleFactor(v13, *((double *)this + 67));
      DirectUI::Element::SetLayoutPos(v13, 1);
    }
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8E2,
      (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      (const char *)(unsigned int)v8);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  return v9;
}
