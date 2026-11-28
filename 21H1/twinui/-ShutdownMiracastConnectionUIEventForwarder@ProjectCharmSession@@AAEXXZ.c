/*
 * XREFs of ?ShutdownMiracastConnectionUIEventForwarder@ProjectCharmSession@@AAEXXZ @ 0x103745B3
 * Callers:
 *     ?ConnectUI@ProjectCharmSession@@UAGJPAUHWND__@@@Z @ 0x10373960 (-ConnectUI@ProjectCharmSession@@UAGJPAUHWND__@@@Z.c)
 *     ?DisconnectUI@ProjectCharmSession@@UAGJPAUHWND__@@@Z @ 0x10373B80 (-DisconnectUI@ProjectCharmSession@@UAGJPAUHWND__@@@Z.c)
 *     ?StartNewConnection@ProjectCharmSession@@UAGJPBG@Z @ 0x10374700 (-StartNewConnection@ProjectCharmSession@@UAGJPBG@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall ProjectCharmSession::ShutdownMiracastConnectionUIEventForwarder(ProjectCharmSession *this)
{
  int *v1; // edi
  int v2; // edx

  v1 = (int *)((char *)this + 108);
  v2 = *((_DWORD *)this + 27);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 12))(*(_DWORD *)(*(_DWORD *)v2 + 12), v2);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v1);
  }
}
