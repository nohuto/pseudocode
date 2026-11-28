/*
 * XREFs of ?v_CreateSplashScreen@CImmersiveWindowFactory@@EAEJW4SPLASHSCREEN_FLAGS@@PAPAUISplashScreen@@@Z @ 0x103D8790
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __thiscall CImmersiveWindowFactory::v_CreateSplashScreen(int this, char a2, LPVOID *a3)
{
  HRESULT v4; // esi
  IUnknown *v5; // eax
  LPVOID ppv; // [esp+Ch] [ebp-4h] BYREF

  v4 = -2147024891;
  *a3 = 0;
  if ( *(_BYTE *)(this + 52) )
  {
    ppv = 0;
    if ( *(_DWORD *)(this + 104) )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=((int *)&ppv, (int *)(this + 104));
    }
    else
    {
      v4 = CoCreateInstance(
             &_GUID_329b80ec_2230_47b8_905d_a2dcf5171c6f,
             0,
             4u,
             &_GUID_0e0da070_2224_4934_8090_041f7ff223eb,
             &ppv);
      if ( v4 < 0
        || (v4 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, int))(*(_DWORD *)ppv + 12))(
                   *(_DWORD *)(*(_DWORD *)ppv + 12),
                   ppv,
                   *(_DWORD *)(this + 84),
                   this + 64),
            v4 < 0) )
      {
LABEL_8:
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
        return v4;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&ppv);
    v5 = (IUnknown *)ppv;
    v4 = 0;
    *a3 = ppv;
    if ( (a2 & 0x20) == 0 )
      CoAllowSetForegroundWindow(v5, 0);
    goto LABEL_8;
  }
  return v4;
}
