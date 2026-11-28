/*
 * XREFs of ?SetEdpStringFromAppPath@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PAVElement@DirectUI@@@Z @ 0x1028705B
 * Callers:
 *     ?SetEdpStringFromAppId@CImmersiveOpenWithUI@@AAEJPBGPAUIAssocHandler@@PAVElement@DirectUI@@@Z @ 0x10286F74 (-SetEdpStringFromAppId@CImmersiveOpenWithUI@@AAEJPBGPAUIAssocHandler@@PAVElement@DirectUI@@@Z.c)
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PBG_NPAPAVElement@DirectUI@@PAPAUISharedBitmap@@PAW4AppCategories@@@Z @ 0x10288DE6 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PBG_NPAPAVElement@Direct.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUEDP_CONTEXT@@P6GXPAU1@@Z$1?EdpFreeContext@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUEDP_CONTEXT@@XZ @ 0x1013FCD2 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUEDP_CONTEXT@@P6GXPAU1@@Z$1-EdpFreeCo.c)
 *     ?SetEdpStringFromEdpContext@CImmersiveOpenWithUI@@AAEJPAUEDP_CONTEXT@@PAVElement@DirectUI@@@Z @ 0x1028713F (-SetEdpStringFromEdpContext@CImmersiveOpenWithUI@@AAEJPAUEDP_CONTEXT@@PAVElement@DirectUI@@@Z.c)
 */

void *__thiscall CImmersiveOpenWithUI::SetEdpStringFromAppPath(
        CImmersiveOpenWithUI *this,
        struct IAssocHandler *a2,
        struct DirectUI::Element *a3)
{
  void *v5; // eax
  void *ContextForBinaryPath; // esi
  _DWORD *v7; // eax
  int v8; // edx
  unsigned int v9; // [esp+0h] [ebp-28h]
  const char *v10; // [esp+4h] [ebp-24h]
  int v11; // [esp+8h] [ebp-20h]
  int v12; // [esp+10h] [ebp-18h] BYREF
  int v13; // [esp+14h] [ebp-14h]
  int v14; // [esp+18h] [ebp-10h]
  _DWORD (__stdcall *v15)(_DWORD); // [esp+1Ch] [ebp-Ch] BYREF
  struct EDP_CONTEXT *v16; // [esp+20h] [ebp-8h] BYREF
  struct EDP_CONTEXT *v17; // [esp+24h] [ebp-4h] BYREF
  int retaddr; // [esp+2Ch] [ebp+4h]

  if ( (*((_DWORD *)this + 77) & 0x800) == 0 )
    return 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v12);
  v13 = -1;
  v14 = -1;
  v5 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IAssocHandler *, LPWSTR *), struct IAssocHandler *, int *))a2->lpVtbl->GetName)(
                 a2->lpVtbl->GetName,
                 a2,
                 &v12);
  ContextForBinaryPath = v5;
  if ( (int)v5 >= 0 )
  {
    v17 = 0;
    v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<EDP_CONTEXT *,void (__stdcall *)(EDP_CONTEXT *),&void EdpFreeContext(EDP_CONTEXT *),wistd::integral_constant<unsigned int,0>,EDP_CONTEXT *,EDP_CONTEXT *,0,std::nullptr_t>>>::put(&v17);
    ContextForBinaryPath = (void *)EdpGetContextForBinaryPath(v12, v7);
    if ( (int)ContextForBinaryPath >= 0 )
    {
      ContextForBinaryPath = (void *)CImmersiveOpenWithUI::SetEdpStringFromEdpContext(this, v17, a3);
      if ( (int)ContextForBinaryPath >= 0 )
        goto LABEL_10;
      v8 = 2364;
    }
    else
    {
      v8 = 2363;
    }
    wil::details::in1diag3::Return_Hr(
      v8,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      ContextForBinaryPath,
      v9,
      v10,
      v11);
LABEL_10:
    if ( v17 )
    {
      v15 = EdpFreeContext;
      v16 = v17;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v16);
    }
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    2361,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
    v5,
    v9,
    v10,
    v11);
LABEL_12:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v12);
  return ContextForBinaryPath;
}
