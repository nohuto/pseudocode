/*
 * XREFs of _anonymous_namespace_::CastCallTelephone @ 0x101A5E30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$_MakeAndInitializeOnSTAThread@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_15ae708faac638a1f054df0319909552_@@@ComTaskPool@Internal@Windows@@CGJW4TaskOptions@12@KPAPAUIActivatedEventArgs@Activation@ApplicationModel@2@ABV_lambda_15ae708faac638a1f054df0319909552_@@@Z @ 0x101A5698 (--$_MakeAndInitializeOnSTAThread@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@A.c)
 *     _anonymous_namespace_::GetTelephoneNumberUri @ 0x101A621D (_anonymous_namespace_--GetTelephoneNumberUri.c)
 */

int __stdcall anonymous_namespace_::CastCallTelephone(int a1, void **a2)
{
  int TelephoneNumberUri; // esi
  int v3; // esi
  int v4; // edi
  int v5; // eax
  const unsigned __int16 *v7; // [esp+0h] [ebp-44h]
  unsigned __int16 **v8; // [esp+4h] [ebp-40h]
  const WCHAR *v9; // [esp+Ch] [ebp-38h] BYREF
  int v10; // [esp+10h] [ebp-34h]
  int v11; // [esp+14h] [ebp-30h]
  int v12; // [esp+18h] [ebp-2Ch] BYREF
  PCWSTR v13; // [esp+1Ch] [ebp-28h] BYREF
  int v14; // [esp+20h] [ebp-24h] BYREF
  const WCHAR *v15; // [esp+24h] [ebp-20h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+28h] [ebp-1Ch] BYREF
  int v17; // [esp+3Ch] [ebp-8h]

  *a2 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v9);
  v10 = -1;
  v11 = -1;
  TelephoneNumberUri = anonymous_namespace_::GetTelephoneNumberUri(a1, &v9);
  if ( TelephoneNumberUri >= 0 )
  {
    v14 = 0;
    v17 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
    v3 = v17;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
    TelephoneNumberUri = RoGetActivationFactory(v3, &_GUID_44a9796f_723e_4fdf_a218_033e75b0c084, &v14);
    if ( TelephoneNumberUri >= 0 )
    {
      v15 = 0;
      v4 = v14;
      v13 = v9;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
      v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
             &hstringHeader,
             &v13,
             (const unsigned __int16 *)v12,
             v7,
             v8);
      TelephoneNumberUri = (*(int (__thiscall **)(_DWORD, int, _DWORD, const WCHAR **))(*(_DWORD *)v4 + 24))(
                             *(_DWORD *)(*(_DWORD *)v4 + 24),
                             v4,
                             *(_DWORD *)(v5 + 20),
                             &v15);
      if ( TelephoneNumberUri >= 0 )
      {
        v13 = v15;
        v12 = (int)&v13;
        TelephoneNumberUri = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_15ae708faac638a1f054df0319909552_>(
                               a2,
                               (int)&v12);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v9);
  return TelephoneNumberUri;
}
