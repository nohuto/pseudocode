/*
 * XREFs of ?_EnsureObservableFactory@CCustomPropertyProviderImpl@@AAEJXZ @ 0x102228D1
 * Callers:
 *     ?GetCustomProperty@CCustomPropertyProviderImpl@@UAGJPAUHSTRING__@@PAPAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x102216A0 (-GetCustomProperty@CCustomPropertyProviderImpl@@UAGJPAUHSTRING__@@PAPAUICustomProperty@Data@Xaml.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall CCustomPropertyProviderImpl::_EnsureObservableFactory(CCustomPropertyProviderImpl *this)
{
  int *v1; // edi
  int result; // eax
  int v3; // esi
  HSTRING_HEADER hstringHeader; // [esp+4h] [ebp-1Ch] BYREF
  int v5; // [esp+18h] [ebp-8h]

  v1 = (int *)((char *)this + 12);
  result = 0;
  if ( !*((_DWORD *)this + 3) )
  {
    v5 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Storage.ObservableObjectFactory",
      0x31u,
      0x30u);
    v3 = v5;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v1);
    return RoGetActivationFactory(v3, &_GUID_04e0bb3c_fe36_4845_8893_6e5a19710950, v1);
  }
  return result;
}
