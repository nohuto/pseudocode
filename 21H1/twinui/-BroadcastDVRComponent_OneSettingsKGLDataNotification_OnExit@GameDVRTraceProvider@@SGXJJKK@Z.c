/*
 * XREFs of ?BroadcastDVRComponent_OneSettingsKGLDataNotification_OnExit@GameDVRTraceProvider@@SGXJJKK@Z @ 0x100F4EEB
 * Callers:
 *     ?KGLSettingsRegistryChangeNotificationCallback@BroadcastDVRComponent@@AAEJXZ @ 0x100F4E8E (-KGLSettingsRegistryChangeNotificationCallback@BroadcastDVRComponent@@AAEJXZ.c)
 * Callees:
 *     ?OutputString@GameDVR_OutputDebug@@QAEXXZ @ 0x100B82DE (-OutputString@GameDVR_OutputDebug@@QAEXXZ.c)
 *     ??0GameDVR_OutputDebug@@QAE@PBD@Z @ 0x100B83D6 (--0GameDVR_OutputDebug@@QAE@PBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ @ 0x100B8480 (-StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ.c)
 *     ??$Shell_BroadcastDVRComponent_OneSettingsKGLDataNotification_OnExit@AAJAAJAAKAAK@GameDVRTraceProvider@@SGXAAJ0AAK1@Z @ 0x100F4FDC (--$Shell_BroadcastDVRComponent_OneSettingsKGLDataNotification_OnExit@AAJAAJAAKAAK@GameDVRTracePr.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __userpurge GameDVRTraceProvider::BroadcastDVRComponent_OneSettingsKGLDataNotification_OnExit(
        int a1@<edx>,
        int a2@<ecx>,
        int a3,
        int a4,
        unsigned int a5,
        unsigned int a6)
{
  _BYTE Buffer[2048]; // [esp+18h] [ebp-810h] BYREF
  unsigned __int16 *v9; // [esp+818h] [ebp-10h] BYREF
  unsigned int v10[2]; // [esp+81Ch] [ebp-Ch] BYREF

  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)Buffer,
    "BroadcastDVRComponent_OneSettingsKGLDataNotification_OnExit");
  StringCchPrintfExW(a1, v9, v10[0], &v9, v10, 0, (const WCHAR *)L"%S=%d ", "lResult", a2);
  StringCchPrintfExW(a1, v9, v10[0], &v9, v10, 0, (const WCHAR *)L"%S=%d ", "hr", a1);
  StringCchPrintfExW(a1, v9, v10[0], &v9, v10, 0, (const WCHAR *)L"%S=%u ", "kglVersion", a3);
  StringCchPrintfExW(a1, v9, v10[0], &v9, v10, 0, (const WCHAR *)L"%S=%u ", "activateOnUpdate", a4);
  GameDVR_OutputDebug::OutputString(Buffer, a1);
  GameDVRTraceProvider::Shell_BroadcastDVRComponent_OneSettingsKGLDataNotification_OnExit<long &,long &,unsigned long &,unsigned long &>(
    &a3,
    &a4);
}
