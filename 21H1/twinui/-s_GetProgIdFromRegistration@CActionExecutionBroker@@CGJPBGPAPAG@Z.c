/*
 * XREFs of ?s_GetProgIdFromRegistration@CActionExecutionBroker@@CGJPBGPAPAG@Z @ 0x101A2511
 * Callers:
 *     ?_ExecuteDefault@CActionExecutionBroker@@AAEJPAUHSTRING__@@PAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAUIActionActivationInfo@Actions@56@0@Z @ 0x101A1EC9 (-_ExecuteDefault@CActionExecutionBroker@@AAEJPAUHSTRING__@@PAUIActivatedEventArgs@Activation@App.c)
 *     ?s_ShowOpenWith@CActionExecutionBroker@@CGJPBGPAUHWND__@@W4IMMERSIVE_OPENWITH_FLAGS@@PAPAG@Z @ 0x101A25C0 (-s_ShowOpenWith@CActionExecutionBroker@@CGJPBGPAUHWND__@@W4IMMERSIVE_OPENWITH_FLAGS@@PAPAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?IsProgIdValid@ImmersiveAssociationHelpers@@YG_NPBG0@Z @ 0x103D34C3 (-IsProgIdValid@ImmersiveAssociationHelpers@@YG_NPBG0@Z.c)
 */

HRESULT __fastcall CActionExecutionBroker::s_GetProgIdFromRegistration(int a1, _DWORD *a2)
{
  HRESULT v3; // esi
  void *v4; // edi
  int v5; // eax
  ImmersiveAssociationHelpers *v7; // [esp+0h] [ebp-20h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-1Ch]
  const unsigned __int16 *v9; // [esp+8h] [ebp-18h]
  int v10; // [esp+Ch] [ebp-14h] BYREF
  int v11; // [esp+10h] [ebp-10h]
  int v12; // [esp+14h] [ebp-Ch]
  int v13; // [esp+18h] [ebp-8h]
  void *ppv; // [esp+1Ch] [ebp-4h] BYREF

  v13 = a1;
  ppv = 0;
  *a2 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v3 = SHCreateAssociationRegistration(&_GUID_a357134e_8c1e_4edd_8474_40a80546f54f, &ppv);
  if ( v3 >= 0 )
  {
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v4 = ppv;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
    v11 = -1;
    v12 = -1;
    v3 = (*(int (__thiscall **)(_DWORD, void *, int, int, int, int *))(*(_DWORD *)v4 + 32))(
           *(_DWORD *)(*(_DWORD *)v4 + 32),
           v4,
           v13,
           1,
           2,
           &v10);
    if ( v3 >= 0 )
    {
      if ( ImmersiveAssociationHelpers::IsProgIdValid(v7, v8, v9) )
      {
        v5 = v10;
        v3 = 0;
        v10 = 0;
        v12 = 0;
        v11 = 0;
        *a2 = v5;
      }
      else
      {
        v3 = -2147023741;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v3;
}
