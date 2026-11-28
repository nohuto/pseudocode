/*
 * XREFs of ?GetImmersiveAppIdFromWindow@CSharePlatformHost@@UAGJPAUHWND__@@PAPAGPA_N@Z @ 0x10367770
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?IsLegacySnappedApp@ImmersiveApplicationLayout@@YG_NPAUIImmersiveApplication@@@Z @ 0x103D088E (-IsLegacySnappedApp@ImmersiveApplicationLayout@@YG_NPAUIImmersiveApplication@@@Z.c)
 *     ?FindApplication@CallerIdentity@@YGJPAUHWND__@@PAPAUIImmersiveApplication@@@Z @ 0x103E4808 (-FindApplication@CallerIdentity@@YGJPAUHWND__@@PAPAUIImmersiveApplication@@@Z.c)
 */

int __userpurge CSharePlatformHost::GetImmersiveAppIdFromWindow@<eax>(
        ImmersiveApplicationLayout *a1@<edi>,
        CSharePlatformHost *this,
        HWND a3,
        unsigned __int16 **a4,
        bool *a5)
{
  int Application; // esi
  CallerIdentity *v7; // [esp+0h] [ebp-8h]
  struct IImmersiveApplication *v8; // [esp+0h] [ebp-8h]
  HWND v9; // [esp+4h] [ebp-4h] BYREF
  struct IImmersiveApplication **savedregs; // [esp+8h] [ebp+0h]

  v9 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  Application = CallerIdentity::FindApplication(v7, v9, savedregs);
  if ( Application >= 0 )
  {
    Application = (*(int (__thiscall **)(_DWORD, HWND, unsigned __int16 **))(*(_DWORD *)v9 + 16))(
                    *(_DWORD *)(*(_DWORD *)v9 + 16),
                    v9,
                    a4);
    if ( a5 )
      *a5 = ImmersiveApplicationLayout::IsLegacySnappedApp(a1, v8);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  return Application;
}
