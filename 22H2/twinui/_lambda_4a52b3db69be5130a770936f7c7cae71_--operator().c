/*
 * XREFs of _lambda_4a52b3db69be5130a770936f7c7cae71_::operator() @ 0x18025DC98
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71__&_::Run @ 0x180260550 (wil--details--functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71__-_--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180033078 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$MakeAndInitialize@VCallingAppHandler@@UIAssocHandler@@PEAG@Details@WRL@Microsoft@@YAJPEAPEAUIAssocHandler@@$$QEAPEAG@Z @ 0x18025D30C (--$MakeAndInitialize@VCallingAppHandler@@UIAssocHandler@@PEAG@Details@WRL@Microsoft@@YAJPEAPEAUI.c)
 *     ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N@Z @ 0x180261A90 (-_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@.c)
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z @ 0x1803FF9B0 (-GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z.c)
 */

void __fastcall lambda_4a52b3db69be5130a770936f7c7cae71_::operator()(__int64 a1)
{
  unsigned __int16 **v2; // r9
  int v3; // eax
  CImmersiveOpenWithUI *v4; // rcx
  LPVOID pv; // [rsp+40h] [rbp+18h] BYREF
  CallingAppHandler *v6; // [rsp+48h] [rbp+20h] BYREF
  __int64 v7; // [rsp+50h] [rbp+28h] BYREF
  const unsigned __int16 *v8; // [rsp+58h] [rbp+30h] BYREF

  pv = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  if ( (int)ImmersiveAssociationHelpers::GetAppProgIdForProtocol(
              *(ImmersiveAssociationHelpers **)(*(_QWORD *)a1 + 520LL),
              L"http",
              &pv,
              v2) >= 0 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    v3 = SHCreateAssocHandler(64LL, L"http", pv, &v7);
    v4 = *(CImmersiveOpenWithUI **)a1;
    if ( v3 < 0 )
    {
      v6 = 0LL;
      v8 = (const unsigned __int16 *)*((_QWORD *)v4 + 65);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CallingAppHandler,IAssocHandler,unsigned short *>(&v6, &v8) >= 0
        && (int)CImmersiveOpenWithUI::_CreateTileFromHandler(*(CImmersiveOpenWithUI **)a1) >= 0 )
      {
        ++**(_DWORD **)(a1 + 8);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
    }
    else if ( (int)CImmersiveOpenWithUI::_CreateTileFromHandler(v4) >= 0 )
    {
      ++**(_DWORD **)(a1 + 8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
  if ( pv )
    CoTaskMemFree(pv);
}
