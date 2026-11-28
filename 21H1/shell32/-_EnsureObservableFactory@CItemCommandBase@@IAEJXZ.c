/*
 * XREFs of ?_EnsureObservableFactory@CItemCommandBase@@IAEJXZ @ 0x69CF61C4
 * Callers:
 *     ?GetCustomProperty@CItemCommandBase@@UAGJPAUHSTRING__@@PAPAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x69CF6050 (-GetCustomProperty@CItemCommandBase@@UAGJPAUHSTRING__@@PAPAUICustomProperty@Data@Xaml@UI@Windows.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x69A3778D (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 */

int __thiscall CItemCommandBase::_EnsureObservableFactory(CItemCommandBase *this)
{
  int *v1; // edi
  int result; // eax
  int v3; // esi
  HSTRING_HEADER hstringHeader; // [esp+4h] [ebp-1Ch] BYREF
  int v5; // [esp+18h] [ebp-8h]

  v1 = (int *)((char *)this + 92);
  result = 0;
  if ( !*((_DWORD *)this + 23) )
  {
    v5 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Storage.ObservableObjectFactory",
      0x31u,
      0x30u);
    v3 = v5;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v1);
    return RoGetActivationFactory(v3, &_GUID_04e0bb3c_fe36_4845_8893_6e5a19710950, v1);
  }
  return result;
}
