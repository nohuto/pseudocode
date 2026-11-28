/*
 * XREFs of ?IsWindowsServer@@YG_NXZ @ 0x100F15B7
 * Callers:
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AAEXXZ @ 0x100F36E4 (-CompleteInitializationTask@BroadcastDVRComponent@@AAEXXZ.c)
 *     ?SubscribeToServices@BroadcastDVRComponent@@UAGJPAUIServiceProvider@@@Z @ 0x100FE050 (-SubscribeToServices@BroadcastDVRComponent@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?EnterBroadcastMode@BroadcastDVRComponent@@UAGJE@Z @ 0x101D9CA0 (-EnterBroadcastMode@BroadcastDVRComponent@@UAGJE@Z.c)
 *     ?ProcessCommand@BroadcastDVRComponent@@UAGJW4_BCASTDVR_COMMAND@@@Z @ 0x101DC7B0 (-ProcessCommand@BroadcastDVRComponent@@UAGJW4_BCASTDVR_COMMAND@@@Z.c)
 *     ?SetCameraCaptureState@BroadcastDVRComponent@@UAGJPAUHWND__@@EE@Z @ 0x101DD2C0 (-SetCameraCaptureState@BroadcastDVRComponent@@UAGJPAUHWND__@@EE@Z.c)
 *     ?SetMicrophoneCaptureState@BroadcastDVRComponent@@UAGJPAUHWND__@@EE@Z @ 0x101DD3A0 (-SetMicrophoneCaptureState@BroadcastDVRComponent@@UAGJPAUHWND__@@EE@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

bool __stdcall IsWindowsServer()
{
  ULONGLONG v0; // rax
  size_t v2; // [esp-4h] [ebp-12Ch]
  _OSVERSIONINFOEXW VersionInformation; // [esp+8h] [ebp-120h] BYREF

  VersionInformation.dwOSVersionInfoSize = 284;
  LODWORD(v2) = 256;
  memset(&VersionInformation.dwMajorVersion, 0, 16);
  memset(VersionInformation.szCSDVersion, 0, v2);
  *(_DWORD *)&VersionInformation.wSuiteMask = 0x10000;
  *(_DWORD *)&VersionInformation.wServicePackMajor = 0;
  v0 = VerSetConditionMask(0LL, 0x80u, 1u);
  return !VerifyVersionInfoW(&VersionInformation, 0x80u, v0);
}
