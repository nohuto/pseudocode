/*
 * XREFs of ?FindApplication@CallerIdentity@@YGJPAUHWND__@@PAPAUIImmersiveApplication@@@Z @ 0x103E4808
 * Callers:
 *     ?GetImmersiveAppIdFromWindow@CSharePlatformHost@@UAGJPAUHWND__@@PAPAGPA_N@Z @ 0x10367770 (-GetImmersiveAppIdFromWindow@CSharePlatformHost@@UAGJPAUHWND__@@PAPAGPA_N@Z.c)
 *     ?IsLegacySnappedApp@ImmersiveApplicationLayout@@YG_NPAUHWND__@@@Z @ 0x103D0850 (-IsLegacySnappedApp@ImmersiveApplicationLayout@@YG_NPAUHWND__@@@Z.c)
 *     ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YGJPAUHWND__@@_NPAPAU3@@Z @ 0x103E4120 (-ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YGJPAUHWND__@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     _CoCreateInstance@20 @ 0x10126C8E (_CoCreateInstance@20.c)
 *     ?FindApplication@CallerIdentity@@YGJPAUIUnknown@@PAUHWND__@@PAPAUIImmersiveApplication@@@Z @ 0x103E485F (-FindApplication@CallerIdentity@@YGJPAUIUnknown@@PAUHWND__@@PAPAUIImmersiveApplication@@@Z.c)
 */

HRESULT __fastcall CallerIdentity::FindApplication(int a1, CallerIdentity *a2)
{
  HRESULT Application; // esi
  struct IUnknown *v5; // [esp+0h] [ebp-10h]
  HWND v6; // [esp+4h] [ebp-Ch]
  struct IImmersiveApplication **v7; // [esp+8h] [ebp-8h]
  LPVOID ppv; // [esp+Ch] [ebp-4h] BYREF

  ppv = 0;
  *(_DWORD *)a2 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  Application = CoCreateInstance(
                  &_GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                  0,
                  0x404u,
                  &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                  &ppv);
  if ( Application >= 0 )
    Application = CallerIdentity::FindApplication(a2, v5, v6, v7);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  return Application;
}
