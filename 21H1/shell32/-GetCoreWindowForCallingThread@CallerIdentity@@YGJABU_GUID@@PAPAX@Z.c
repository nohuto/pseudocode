/*
 * XREFs of ?GetCoreWindowForCallingThread@CallerIdentity@@YGJABU_GUID@@PAPAX@Z @ 0x69CEB6D6
 * Callers:
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YGJPAPAUHWND__@@@Z @ 0x69CEB77F (-GetCoreWindowHandleForCallingThread@CallerIdentity@@YGJPAPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetCoreApplicationForCallingProcess@CallerIdentity@@YGJABU_GUID@@PAPAX@Z @ 0x69CEB661 (-GetCoreApplicationForCallingProcess@CallerIdentity@@YGJABU_GUID@@PAPAX@Z.c)
 */

int __fastcall CallerIdentity::GetCoreWindowForCallingThread(int a1, _DWORD *a2)
{
  int v3; // ecx
  int CoreApplicationForCallingProcess; // esi
  void *v5; // edi
  DWORD dwTID; // [esp+Ch] [ebp-Ch] BYREF
  void *v8; // [esp+10h] [ebp-8h] BYREF
  void *v9; // [esp+14h] [ebp-4h] BYREF

  v8 = 0;
  *a2 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v8);
  CoreApplicationForCallingProcess = CallerIdentity::GetCoreApplicationForCallingProcess(v3, &v8);
  if ( CoreApplicationForCallingProcess >= 0 )
  {
    CoreApplicationForCallingProcess = CoGetCallerTID(&dwTID);
    if ( CoreApplicationForCallingProcess >= 0 )
    {
      if ( !dwTID || dwTID == -1 )
        CoreApplicationForCallingProcess = -2147023728;
      if ( CoreApplicationForCallingProcess >= 0 )
      {
        v9 = 0;
        v5 = v8;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v9);
        CoreApplicationForCallingProcess = (*(int (__thiscall **)(_DWORD, void *, DWORD, void **))(*(_DWORD *)v5 + 32))(
                                             *(_DWORD *)(*(_DWORD *)v5 + 32),
                                             v5,
                                             dwTID,
                                             &v9);
        if ( CoreApplicationForCallingProcess >= 0 )
          CoreApplicationForCallingProcess = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))v9)(
                                               **(_DWORD **)v9,
                                               v9,
                                               &_GUID_45d64a29_a63e_4cb6_b498_5781d298cb4f,
                                               a2);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v9);
      }
    }
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v8);
  return CoreApplicationForCallingProcess;
}
