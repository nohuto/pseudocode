/*
 * XREFs of _lambda_477adfce6426f1e97986d982739bf91d_::_lambda_477adfce6426f1e97986d982739bf91d__0 @ 0x1021F6F4
 * Callers:
 *     ?_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAEJPBGW4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@PAUHSTRING__@@PAUHWND__@@@Z @ 0x10222C59 (-_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ??0?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QAE@ABV012@@Z @ 0x101BFB01 (--0-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Inter.c)
 */

int __thiscall lambda_477adfce6426f1e97986d982739bf91d_::_lambda_477adfce6426f1e97986d982739bf91d__0(
        int this,
        _DWORD *a2,
        _BYTE *a3,
        int *a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7,
        _DWORD *a8,
        int *a9)
{
  *(_DWORD *)this = *a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this);
  *(_BYTE *)(this + 4) = *a3;
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
    (_DWORD *)(this + 8),
    a4);
  *(_DWORD *)(this + 24) = *a5;
  *(_DWORD *)(this + 28) = *a6;
  *(_DWORD *)(this + 32) = *a7;
  *(_DWORD *)(this + 36) = *a8;
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
    (_DWORD *)(this + 40),
    a9);
  return this;
}
