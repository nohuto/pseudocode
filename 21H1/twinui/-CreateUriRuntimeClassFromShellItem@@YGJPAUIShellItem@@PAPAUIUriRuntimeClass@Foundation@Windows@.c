/*
 * XREFs of ?CreateUriRuntimeClassFromShellItem@@YGJPAUIShellItem@@PAPAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x10408C24
 * Callers:
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QAEJPAUIShellItemArray@@@Z @ 0x103D95CF (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QAEJPAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QAE@AAY0BH@$$CBG@Z @ 0x100D4B24 (--$-0$0BH@@StringReference@Internal@Windows@@QAE@AAY0BH@$$CBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GetUrlPartFromUrlHandler@@YGJPAUIShellItem@@W4URL_PART@@PAPAG@Z @ 0x10408CBE (-GetUrlPartFromUrlHandler@@YGJPAUIShellItem@@W4URL_PART@@PAPAG@Z.c)
 */

int __fastcall CreateUriRuntimeClassFromShellItem(int a1, _DWORD *a2)
{
  const unsigned __int16 *v3; // ecx
  int UrlPartFromUrlHandler; // esi
  HSTRING v5; // esi
  int v6; // esi
  enum URL_PART v8; // [esp+0h] [ebp-30h]
  unsigned __int16 **v9; // [esp+4h] [ebp-2Ch]
  BSTR bstrString; // [esp+Ch] [ebp-24h] BYREF
  int v11; // [esp+10h] [ebp-20h] BYREF
  HSTRING string[6]; // [esp+14h] [ebp-1Ch] BYREF

  *a2 = 0;
  UrlPartFromUrlHandler = GetUrlPartFromUrlHandler((struct IShellItem *)&bstrString, v8, v9);
  if ( UrlPartFromUrlHandler >= 0 )
  {
    v11 = 0;
    v5 = *Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[23])v3);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
    UrlPartFromUrlHandler = RoGetActivationFactory(v5, &_GUID_44a9796f_723e_4fdf_a218_033e75b0c084, &v11);
    if ( UrlPartFromUrlHandler >= 0 )
    {
      v6 = v11;
      Windows::Internal::StringReference::_ConstructorHelper(string, bstrString);
      UrlPartFromUrlHandler = (*(int (__thiscall **)(_DWORD, int, HSTRING, _DWORD *))(*(_DWORD *)v6 + 24))(
                                *(_DWORD *)(*(_DWORD *)v6 + 24),
                                v6,
                                string[0],
                                a2);
    }
    SysFreeString(bstrString);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  }
  return UrlPartFromUrlHandler;
}
