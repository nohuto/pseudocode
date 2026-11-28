/*
 * XREFs of ?GetProcessAppIdWithAppResolverFallback@CallerIdentity@@YGJPAXPAPAG@Z @ 0x100AE095
 * Callers:
 *     ?_GetForegroundAppId@CKeyboardOcclusionMitigation@@CG?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PAUHWND__@@@Z @ 0x10141EE1 (-_GetForegroundAppId@CKeyboardOcclusionMitigation@@CG-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetProcessAppId@CallerIdentity@@YGJPAXPAPAG@Z @ 0x100B6B1A (-GetProcessAppId@CallerIdentity@@YGJPAXPAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _CoCreateInstance@20 @ 0x10126C8E (_CoCreateInstance@20.c)
 */

HRESULT __fastcall CallerIdentity::GetProcessAppIdWithAppResolverFallback(void *a1, int a2)
{
  HRESULT ProcessAppId; // esi
  DWORD ProcessId; // eax
  CallerIdentity *v7; // [esp+0h] [ebp-10h]
  void *v8; // [esp+4h] [ebp-Ch]
  unsigned __int16 **v9; // [esp+8h] [ebp-8h]
  LPVOID ppv; // [esp+Ch] [ebp-4h] BYREF

  ProcessAppId = CallerIdentity::GetProcessAppId(v7, v8, v9);
  if ( ProcessAppId < 0 )
  {
    ppv = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    ProcessAppId = CoCreateInstance(
                     &_GUID_660b90c8_73a9_4b58_8cae_355b7f55341b,
                     0,
                     3u,
                     &_GUID_de25675a_72de_44b4_9373_05170450c140,
                     &ppv);
    if ( ProcessAppId >= 0 )
    {
      ProcessId = GetProcessId(a1);
      ProcessAppId = (*(int (__thiscall **)(_DWORD, LPVOID, DWORD, int, _DWORD, _DWORD, _DWORD))(*(_DWORD *)ppv + 24))(
                       *(_DWORD *)(*(_DWORD *)ppv + 24),
                       ppv,
                       ProcessId,
                       a2,
                       0,
                       0,
                       0);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  }
  return ProcessAppId;
}
