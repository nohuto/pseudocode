/*
 * XREFs of ?IsLegacySnappedApp@ImmersiveApplicationLayout@@YG_NPAUHWND__@@@Z @ 0x103D0850
 * Callers:
 *     ?_PrintingWorker@CDevicesFlow@@AAEXXZ @ 0x10149D98 (-_PrintingWorker@CDevicesFlow@@AAEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsLegacySnappedApp@ImmersiveApplicationLayout@@YG_NPAUIImmersiveApplication@@@Z @ 0x103D088E (-IsLegacySnappedApp@ImmersiveApplicationLayout@@YG_NPAUIImmersiveApplication@@@Z.c)
 *     ?FindApplication@CallerIdentity@@YGJPAUHWND__@@PAPAUIImmersiveApplication@@@Z @ 0x103E4808 (-FindApplication@CallerIdentity@@YGJPAUHWND__@@PAPAUIImmersiveApplication@@@Z.c)
 */

bool __cdecl ImmersiveApplicationLayout::IsLegacySnappedApp()
{
  bool IsLegacySnappedApp; // bl
  CallerIdentity *v2; // [esp+0h] [ebp-Ch]
  ImmersiveApplicationLayout *v3; // [esp+0h] [ebp-Ch]
  HWND v4; // [esp+4h] [ebp-8h]
  struct IImmersiveApplication *v5; // [esp+4h] [ebp-8h]
  struct IImmersiveApplication **v6; // [esp+8h] [ebp-4h] BYREF

  v6 = 0;
  IsLegacySnappedApp = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v6);
  if ( CallerIdentity::FindApplication(v2, v4, v6) >= 0 )
    IsLegacySnappedApp = ImmersiveApplicationLayout::IsLegacySnappedApp(v3, v5);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v6);
  return IsLegacySnappedApp;
}
