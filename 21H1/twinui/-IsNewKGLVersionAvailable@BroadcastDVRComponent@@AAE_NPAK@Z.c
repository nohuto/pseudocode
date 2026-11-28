/*
 * XREFs of ?IsNewKGLVersionAvailable@BroadcastDVRComponent@@AAE_NPAK@Z @ 0x100F67D8
 * Callers:
 *     ?QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AAEJPAK0@Z @ 0x100F5784 (-QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AAEJPAK0@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

bool __thiscall BroadcastDVRComponent::IsNewKGLVersionAvailable(BroadcastDVRComponent *this, unsigned int *a2)
{
  void *DWORD; // eax
  const unsigned __int16 *v4; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v5; // [esp+0h] [ebp-Ch]
  unsigned int *v6; // [esp+4h] [ebp-8h] BYREF
  unsigned int pvData; // [esp+8h] [ebp-4h] BYREF

  pvData = 0;
  DWORD = (void *)SHRegGetDWORD(
                    L"Software\\Microsoft\\KGL\\OneSettings",
                    HKEY_LOCAL_MACHINE,
                    L"Version",
                    &pvData,
                    v4,
                    v6);
  if ( (int)DWORD >= 0 )
  {
    if ( a2 )
      *a2 = pvData;
    DWORD = (void *)SHRegGetDWORD(
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
                      HKEY_CURRENT_USER,
                      (const WCHAR *)&stru_10035C18,
                      &v6,
                      v5,
                      0);
    if ( (int)DWORD >= 0 )
      return pvData > (unsigned int)v6;
  }
  wil::details::in1diag3::_Log_Hr(
    (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    DWORD,
    (unsigned int)v5,
    (const char *)v6,
    pvData);
  return 0;
}
