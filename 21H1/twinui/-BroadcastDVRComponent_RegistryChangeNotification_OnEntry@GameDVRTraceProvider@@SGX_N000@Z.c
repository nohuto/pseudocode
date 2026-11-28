/*
 * XREFs of ?BroadcastDVRComponent_RegistryChangeNotification_OnEntry@GameDVRTraceProvider@@SGX_N000@Z @ 0x100F9329
 * Callers:
 *     ?RegistryChangeNotificationCallback@BroadcastDVRComponent@@AAEJXZ @ 0x100F9588 (-RegistryChangeNotificationCallback@BroadcastDVRComponent@@AAEJXZ.c)
 * Callees:
 *     ?OutputString@GameDVR_OutputDebug@@QAEXXZ @ 0x100B82DE (-OutputString@GameDVR_OutputDebug@@QAEXXZ.c)
 *     ??0GameDVR_OutputDebug@@QAE@PBD@Z @ 0x100B83D6 (--0GameDVR_OutputDebug@@QAE@PBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ @ 0x100B8480 (-StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ.c)
 *     ??$Shell_BroadcastDVRComponent_RegistryChangeNotification_OnEntry@AA_NAA_NAA_NAA_N@GameDVRTraceProvider@@SGXAA_N000@Z @ 0x100F94B9 (--$Shell_BroadcastDVRComponent_RegistryChangeNotification_OnEntry@AA_NAA_NAA_NAA_N@GameDVRTraceP.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __userpurge GameDVRTraceProvider::BroadcastDVRComponent_RegistryChangeNotification_OnEntry(
        unsigned __int8 a1@<dl>,
        unsigned __int8 a2@<cl>,
        bool a3,
        bool a4,
        bool a5,
        bool a6)
{
  _BYTE Buffer[2048]; // [esp+18h] [ebp-810h] BYREF
  unsigned __int16 *v9; // [esp+818h] [ebp-10h] BYREF
  unsigned int v10[2]; // [esp+81Ch] [ebp-Ch] BYREF

  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)Buffer,
    "BroadcastDVRComponent_RegistryChangeNotification_OnEntry");
  StringCchPrintfExW((int)L"%S=%d ", v9, v10[0], &v9, v10, 0, (const WCHAR *)L"%S=%d ", "fGameDVRRegKeyEnabled", a2);
  StringCchPrintfExW((int)L"%S=%d ", v9, v10[0], &v9, v10, 0, (const WCHAR *)L"%S=%d ", "fHistoricalCaptureEnabled", a1);
  StringCchPrintfExW(
    (int)L"%S=%d ",
    v9,
    v10[0],
    &v9,
    v10,
    0,
    (const WCHAR *)L"%S=%d ",
    "fHistoricalCaptureEnabledOnBattery",
    a3);
  StringCchPrintfExW(
    (int)L"%S=%d ",
    v9,
    v10[0],
    &v9,
    v10,
    0,
    (const WCHAR *)L"%S=%d ",
    "fHistoricalCaptureEnabledOnWirelessDesktop",
    a4);
  GameDVR_OutputDebug::OutputString(Buffer, (bool)L"%S=%d ");
  GameDVRTraceProvider::Shell_BroadcastDVRComponent_RegistryChangeNotification_OnEntry<bool &,bool &,bool &,bool &>(
    &a3,
    &a4);
}
