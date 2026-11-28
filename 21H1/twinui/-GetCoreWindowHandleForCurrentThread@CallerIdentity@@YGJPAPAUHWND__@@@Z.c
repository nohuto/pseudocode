/*
 * XREFs of ?GetCoreWindowHandleForCurrentThread@CallerIdentity@@YGJPAPAUHWND__@@@Z @ 0x103E502B
 * Callers:
 *     ?s_GetCallerOwnerWindow@AsyncWindowOperation@Internal@Windows@@CGJ_NPAPAUHWND__@@@Z @ 0x103B3F69 (-s_GetCallerOwnerWindow@AsyncWindowOperation@Internal@Windows@@CGJ_NPAPAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _CoCreateInstance@20 @ 0x10126C8E (_CoCreateInstance@20.c)
 *     ?GetCoreWindowForCurrentThread@CallerIdentity@@YGJABU_GUID@@PAPAX@Z @ 0x103E4F5C (-GetCoreWindowForCurrentThread@CallerIdentity@@YGJABU_GUID@@PAPAX@Z.c)
 *     ?IsInLegacyDesignMode@CallerIdentity@@YG_NXZ @ 0x103E50C0 (-IsInLegacyDesignMode@CallerIdentity@@YG_NXZ.c)
 */

HRESULT __thiscall CallerIdentity::GetCoreWindowHandleForCurrentThread(_DWORD *ecx0)
{
  HRESULT CoreWindowForCurrentThread; // esi
  int v3; // ecx
  CallerIdentity *v5; // [esp+0h] [ebp-Ch]
  LPVOID ppv; // [esp+8h] [ebp-4h] BYREF

  *ecx0 = 0;
  ppv = 0;
  if ( CallerIdentity::IsInLegacyDesignMode(v5) )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    CoreWindowForCurrentThread = CoCreateInstance(
                                   &_GUID_958a6fb5_dcb2_4faf_aafd_7fb054ad1a3b,
                                   0,
                                   3u,
                                   &_GUID_a656e803_4059_4a4c_a5b8_0d0de2c809fb,
                                   &ppv);
    if ( CoreWindowForCurrentThread >= 0 )
      CoreWindowForCurrentThread = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD *))(*(_DWORD *)ppv + 12))(
                                     *(_DWORD *)(*(_DWORD *)ppv + 12),
                                     ppv,
                                     ecx0);
  }
  else
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    CoreWindowForCurrentThread = CallerIdentity::GetCoreWindowForCurrentThread(v3, &ppv);
    if ( CoreWindowForCurrentThread >= 0 )
      CoreWindowForCurrentThread = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD *))(*(_DWORD *)ppv + 12))(
                                     *(_DWORD *)(*(_DWORD *)ppv + 12),
                                     ppv,
                                     ecx0);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return CoreWindowForCurrentThread;
}
