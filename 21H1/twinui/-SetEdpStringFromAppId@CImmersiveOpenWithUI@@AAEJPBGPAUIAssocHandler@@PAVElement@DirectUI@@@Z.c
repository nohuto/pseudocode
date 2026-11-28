/*
 * XREFs of ?SetEdpStringFromAppId@CImmersiveOpenWithUI@@AAEJPBGPAUIAssocHandler@@PAVElement@DirectUI@@@Z @ 0x10286F74
 * Callers:
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PBG_NPAPAVElement@DirectUI@@PAPAUISharedBitmap@@PAW4AppCategories@@@Z @ 0x10288DE6 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PBG_NPAPAVElement@Direct.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YGJPBGPAPAG@Z @ 0x100B401C (-GetPackageFullNameFromAppId@CallerIdentity@@YGJPBGPAPAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUEDP_CONTEXT@@P6GXPAU1@@Z$1?EdpFreeContext@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUEDP_CONTEXT@@XZ @ 0x1013FCD2 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUEDP_CONTEXT@@P6GXPAU1@@Z$1-EdpFreeCo.c)
 *     ?SetEdpStringFromAppPath@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PAVElement@DirectUI@@@Z @ 0x1028705B (-SetEdpStringFromAppPath@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PAVElement@DirectUI@@@Z.c)
 *     ?SetEdpStringFromEdpContext@CImmersiveOpenWithUI@@AAEJPAUEDP_CONTEXT@@PAVElement@DirectUI@@@Z @ 0x1028713F (-SetEdpStringFromEdpContext@CImmersiveOpenWithUI@@AAEJPAUEDP_CONTEXT@@PAVElement@DirectUI@@@Z.c)
 */

void *__thiscall CImmersiveOpenWithUI::SetEdpStringFromAppId(
        CImmersiveOpenWithUI *this,
        const unsigned __int16 *a2,
        struct IAssocHandler *a3,
        struct DirectUI::Element *a4)
{
  void *v6; // eax
  void *ContextForPackageFullName; // esi
  _DWORD *v8; // eax
  int v9; // edx
  unsigned int v10; // [esp+0h] [ebp-24h]
  const char *v11; // [esp+4h] [ebp-20h]
  int v12; // [esp+8h] [ebp-1Ch]
  int v13; // [esp+Ch] [ebp-18h] BYREF
  int v14; // [esp+10h] [ebp-14h]
  int v15; // [esp+14h] [ebp-10h]
  _DWORD (__stdcall *v16)(_DWORD); // [esp+18h] [ebp-Ch] BYREF
  struct EDP_CONTEXT *v17; // [esp+1Ch] [ebp-8h] BYREF
  struct EDP_CONTEXT *v18; // [esp+20h] [ebp-4h] BYREF
  int retaddr; // [esp+28h] [ebp+4h]

  if ( (*((_DWORD *)this + 77) & 0x800) == 0 )
    return 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v13);
  v14 = -1;
  v15 = -1;
  if ( CallerIdentity::GetPackageFullNameFromAppId(a2, &v13) >= 0 )
  {
    v18 = 0;
    v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<EDP_CONTEXT *,void (__stdcall *)(EDP_CONTEXT *),&void EdpFreeContext(EDP_CONTEXT *),wistd::integral_constant<unsigned int,0>,EDP_CONTEXT *,EDP_CONTEXT *,0,std::nullptr_t>>>::put(&v18);
    ContextForPackageFullName = (void *)EdpGetContextForPackageFullName(v13, v8);
    if ( (int)ContextForPackageFullName >= 0 )
    {
      ContextForPackageFullName = (void *)CImmersiveOpenWithUI::SetEdpStringFromEdpContext(this, v18, a4);
      if ( (int)ContextForPackageFullName >= 0 )
        goto LABEL_11;
      v9 = 2352;
    }
    else
    {
      v9 = 2351;
    }
    wil::details::in1diag3::Return_Hr(
      v9,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      ContextForPackageFullName,
      v10,
      v11,
      v12);
LABEL_11:
    if ( v18 )
    {
      v16 = EdpFreeContext;
      v17 = v18;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v17);
    }
    goto LABEL_13;
  }
  v6 = (void *)CImmersiveOpenWithUI::SetEdpStringFromAppPath(this, a3, a4);
  ContextForPackageFullName = v6;
  if ( (int)v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      2348,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      v6,
      v10,
      v11,
      v12);
LABEL_13:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v13);
  return ContextForPackageFullName;
}
