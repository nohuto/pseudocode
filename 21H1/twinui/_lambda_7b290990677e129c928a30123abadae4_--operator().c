/*
 * XREFs of _lambda_7b290990677e129c928a30123abadae4_::operator() @ 0x10283F7D
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_7b290990677e129c928a30123abadae4__&_::Run @ 0x10286E50 (wil--details--functor_wrapper_void__lambda_7b290990677e129c928a30123abadae4__-_--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x1012BC93 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ??$MakeAndInitialize@VCallingAppHandler@@UIAssocHandler@@PAG@Details@WRL@Microsoft@@YGJPAPAUIAssocHandler@@$$QAPAG@Z @ 0x10283233 (--$MakeAndInitialize@VCallingAppHandler@@UIAssocHandler@@PAG@Details@WRL@Microsoft@@YGJPAPAUIAss.c)
 *     ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AAEJABV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N@Z @ 0x102892DA (-_CreateTileFromHandler@CImmersiveOpenWithUI@@AAEJABV-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N.c)
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YGJPBG0PAPAG@Z @ 0x103D31C3 (-GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YGJPBG0PAPAG@Z.c)
 */

const unsigned __int16 *__thiscall lambda_7b290990677e129c928a30123abadae4_::operator()(int this)
{
  void **v2; // eax
  int v3; // eax
  CImmersiveOpenWithUI *v4; // ecx
  const unsigned __int16 *result; // eax
  const unsigned __int16 *v6; // [esp+0h] [ebp-1Ch]
  const unsigned __int16 *v7; // [esp+4h] [ebp-18h]
  unsigned __int16 **v8; // [esp+8h] [ebp-14h]
  const unsigned __int16 *v9; // [esp+Ch] [ebp-10h] BYREF
  const unsigned __int16 *v10; // [esp+10h] [ebp-Ch] BYREF
  int v11; // [esp+14h] [ebp-8h] BYREF
  int v12; // [esp+18h] [ebp-4h] BYREF

  v10 = 0;
  v2 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v10);
  if ( ImmersiveAssociationHelpers::GetAppProgIdForProtocol((ImmersiveAssociationHelpers *)v2, v6, v7, v8) >= 0 )
  {
    v11 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
    v3 = SHCreateAssocHandler(64, L"http", v10, &v11);
    v4 = *(CImmersiveOpenWithUI **)this;
    if ( v3 < 0 )
    {
      v12 = 0;
      v9 = (const unsigned __int16 *)*((_DWORD *)v4 + 71);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
      if ( Microsoft::WRL::Details::MakeAndInitialize<CallingAppHandler,IAssocHandler,unsigned short *>(&v12, &v9) >= 0
        && CImmersiveOpenWithUI::_CreateTileFromHandler(*(CImmersiveOpenWithUI **)this, (int)&v12, 0) >= 0 )
      {
        ++**(_DWORD **)(this + 4);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
    }
    else if ( CImmersiveOpenWithUI::_CreateTileFromHandler(v4, (int)&v11, 0) >= 0 )
    {
      ++**(_DWORD **)(this + 4);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  }
  result = v10;
  if ( v10 )
  {
    v9 = v10;
    v11 = (int)CoTaskMemFree;
    return (const unsigned __int16 *)wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, &v9);
  }
  return result;
}
