/*
 * XREFs of ?s_GetProgIdFromRegistration@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z @ 0x180133B60
 * Callers:
 *     ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x180133330 (-_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@.c)
 *     ?s_ShowOpenWith@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z @ 0x180133C60 (-s_ShowOpenWith@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?IsProgIdValid@ImmersiveAssociationHelpers@@YA_NPEBG0@Z @ 0x1803FFD94 (-IsProgIdValid@ImmersiveAssociationHelpers@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall CActionExecutionBroker::s_GetProgIdFromRegistration(LPCWCH lpString2, unsigned __int16 **a2)
{
  HRESULT v4; // ebx
  void *v5; // rbx
  const unsigned __int16 *v6; // r8
  unsigned __int16 *v7; // rax
  LPCWSTR lpSubKey; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h]
  __int64 v11; // [rsp+40h] [rbp-10h]
  void *ppv; // [rsp+68h] [rbp+18h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = SHCreateAssociationRegistration(&GUID_a357134e_8c1e_4edd_8474_40a80546f54f, &ppv);
  if ( v4 >= 0 )
  {
    lpSubKey = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    v5 = ppv;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
    v10 = -1LL;
    v11 = -1LL;
    v4 = (*(__int64 (__fastcall **)(void *, LPCWCH, __int64))(*(_QWORD *)v5 + 64LL))(v5, lpString2, 1LL);
    if ( v4 >= 0 )
    {
      if ( ImmersiveAssociationHelpers::IsProgIdValid(lpSubKey, lpString2, v6) )
      {
        v7 = (unsigned __int16 *)lpSubKey;
        v4 = 0;
        lpSubKey = 0LL;
        v11 = 0LL;
        v10 = 0LL;
        *a2 = v7;
      }
      else
      {
        v4 = -2147023741;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v4;
}
