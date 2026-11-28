/*
 * XREFs of ?ShutdownDeviceUninstaller@ProjectCharmSession@@AAEXXZ @ 0x1037458B
 * Callers:
 *     ?ConnectUI@ProjectCharmSession@@UAGJPAUHWND__@@@Z @ 0x10373960 (-ConnectUI@ProjectCharmSession@@UAGJPAUHWND__@@@Z.c)
 *     ?DisconnectUI@ProjectCharmSession@@UAGJPAUHWND__@@@Z @ 0x10373B80 (-DisconnectUI@ProjectCharmSession@@UAGJPAUHWND__@@@Z.c)
 *     ?Shutdown@ProjectCharmSession@@UAGXXZ @ 0x103744E0 (-Shutdown@ProjectCharmSession@@UAGXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall ProjectCharmSession::ShutdownDeviceUninstaller(ProjectCharmSession *this)
{
  int *v1; // edi
  int v2; // edx

  v1 = (int *)((char *)this + 112);
  v2 = *((_DWORD *)this + 28);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 12))(*(_DWORD *)(*(_DWORD *)v2 + 12), v2);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v1);
  }
}
