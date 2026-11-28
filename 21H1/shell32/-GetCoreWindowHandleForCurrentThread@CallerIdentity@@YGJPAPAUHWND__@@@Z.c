/*
 * XREFs of ?GetCoreWindowHandleForCurrentThread@CallerIdentity@@YGJPAPAUHWND__@@@Z @ 0x69CEB899
 * Callers:
 *     ??0CLauncherUIOptions@@QAE@XZ @ 0x69AC9C43 (--0CLauncherUIOptions@@QAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetCoreWindowForCurrentThread@CallerIdentity@@YGJABU_GUID@@PAPAX@Z @ 0x69CEB7CA (-GetCoreWindowForCurrentThread@CallerIdentity@@YGJABU_GUID@@PAPAX@Z.c)
 *     ?IsInLegacyDesignMode@CallerIdentity@@YG_NXZ @ 0x69CEBD23 (-IsInLegacyDesignMode@CallerIdentity@@YG_NXZ.c)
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
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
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
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
    CoreWindowForCurrentThread = CallerIdentity::GetCoreWindowForCurrentThread(v3, &ppv);
    if ( CoreWindowForCurrentThread >= 0 )
      CoreWindowForCurrentThread = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD *))(*(_DWORD *)ppv + 12))(
                                     *(_DWORD *)(*(_DWORD *)ppv + 12),
                                     ppv,
                                     ecx0);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  return CoreWindowForCurrentThread;
}
