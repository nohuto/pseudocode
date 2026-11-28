/*
 * XREFs of ?s_ShowOpenWith@CActionExecutionBroker@@CGJPBGPAUHWND__@@W4IMMERSIVE_OPENWITH_FLAGS@@PAPAG@Z @ 0x101A25C0
 * Callers:
 *     ?_ExecuteDefault@CActionExecutionBroker@@AAEJPAUHSTRING__@@PAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAUIActionActivationInfo@Actions@56@0@Z @ 0x101A1EC9 (-_ExecuteDefault@CActionExecutionBroker@@AAEJPAUHSTRING__@@PAUIActivatedEventArgs@Activation@App.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?s_GetProgIdFromRegistration@CActionExecutionBroker@@CGJPBGPAPAG@Z @ 0x101A2511 (-s_GetProgIdFromRegistration@CActionExecutionBroker@@CGJPBGPAPAG@Z.c)
 */

HRESULT __fastcall CActionExecutionBroker::s_ShowOpenWith(int a1, int a2, int a3, _DWORD *a4)
{
  HRESULT ProgIdFromRegistration; // esi
  _DWORD v7[3]; // [esp+Ch] [ebp-14h] BYREF
  int v8; // [esp+18h] [ebp-8h]
  LPVOID ppv; // [esp+1Ch] [ebp-4h] BYREF

  v8 = a2;
  *a4 = 0;
  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  ProgIdFromRegistration = CoCreateInstance(
                             &CLSID_ImmersiveOpenWithUI,
                             0,
                             1u,
                             &_GUID_ce149b23_5941_4079_9223_52c0a991ec48,
                             &ppv);
  if ( ProgIdFromRegistration >= 0 )
  {
    memset(v7, 0, sizeof(v7));
    ProgIdFromRegistration = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                               (int)v7,
                               (int)L"%s:",
                               a1);
    if ( ProgIdFromRegistration >= 0 )
      ProgIdFromRegistration = (*(int (__thiscall **)(_DWORD, LPVOID, int, _DWORD, int))(*(_DWORD *)ppv + 12))(
                                 *(_DWORD *)(*(_DWORD *)ppv + 12),
                                 ppv,
                                 v8,
                                 v7[0],
                                 a3);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v7);
    if ( ProgIdFromRegistration >= 0 )
      ProgIdFromRegistration = CActionExecutionBroker::s_GetProgIdFromRegistration(a1, a4);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return ProgIdFromRegistration;
}
