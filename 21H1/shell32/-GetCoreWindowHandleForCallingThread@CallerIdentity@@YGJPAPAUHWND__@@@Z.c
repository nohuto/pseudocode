/*
 * XREFs of ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YGJPAPAUHWND__@@@Z @ 0x69CEB77F
 * Callers:
 *     ??0CLauncherUIOptions@@QAE@XZ @ 0x69AC9C43 (--0CLauncherUIOptions@@QAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetCoreWindowForCallingThread@CallerIdentity@@YGJABU_GUID@@PAPAX@Z @ 0x69CEB6D6 (-GetCoreWindowForCallingThread@CallerIdentity@@YGJABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CallerIdentity::GetCoreWindowHandleForCallingThread(_DWORD *ecx0)
{
  int v2; // ecx
  int CoreWindowForCallingThread; // esi
  void *v5; // [esp+8h] [ebp-4h] BYREF

  v5 = 0;
  *ecx0 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v5);
  CoreWindowForCallingThread = CallerIdentity::GetCoreWindowForCallingThread(v2, &v5);
  if ( CoreWindowForCallingThread >= 0 )
    CoreWindowForCallingThread = (*(int (__thiscall **)(_DWORD, void *, _DWORD *))(*(_DWORD *)v5 + 12))(
                                   *(_DWORD *)(*(_DWORD *)v5 + 12),
                                   v5,
                                   ecx0);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v5);
  return CoreWindowForCallingThread;
}
