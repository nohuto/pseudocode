/*
 * XREFs of ?BroadcastDVRComponent_NoRecentGameActivity@GameDVRTraceProvider@@SGX_KK@Z @ 0x101D9204
 * Callers:
 *     ?QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AAEJPAK0@Z @ 0x100F5784 (-QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AAEJPAK0@Z.c)
 * Callees:
 *     ?OutputString@GameDVR_OutputDebug@@QAEXXZ @ 0x100B82DE (-OutputString@GameDVR_OutputDebug@@QAEXXZ.c)
 *     ??0GameDVR_OutputDebug@@QAE@PBD@Z @ 0x100B83D6 (--0GameDVR_OutputDebug@@QAE@PBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ @ 0x100B8480 (-StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$Shell_BroadcastDVRComponent_NoRecentGameActivity@AA_KAAK@GameDVRTraceProvider@@SGXAA_KAAK@Z @ 0x101D76B0 (--$Shell_BroadcastDVRComponent_NoRecentGameActivity@AA_KAAK@GameDVRTraceProvider@@SGXAA_KAAK@Z.c)
 */

void __userpurge GameDVRTraceProvider::BroadcastDVRComponent_NoRecentGameActivity(
        int a1@<ecx>,
        int a2@<edi>,
        unsigned __int64 a3,
        unsigned int a4)
{
  int v5; // [esp+4h] [ebp-814h] BYREF
  _BYTE Buffer[2048]; // [esp+8h] [ebp-810h] BYREF
  unsigned __int16 *v7; // [esp+808h] [ebp-10h] BYREF
  unsigned int v8[2]; // [esp+80Ch] [ebp-Ch] BYREF

  v5 = a1;
  GameDVR_OutputDebug::GameDVR_OutputDebug((GameDVR_OutputDebug *)Buffer, "BroadcastDVRComponent_NoRecentGameActivity");
  StringCchPrintfExW(a2, v7, v8[0], &v7, v8, 0, (const WCHAR *)L"%S=%I64u ", "minsSinceLastActivity", a3);
  StringCchPrintfExW(a2, v7, v8[0], &v7, v8, 0, (const WCHAR *)L"%S=%u ", "activateOnUpdate", a1);
  GameDVR_OutputDebug::OutputString(Buffer, a2);
  GameDVRTraceProvider::Shell_BroadcastDVRComponent_NoRecentGameActivity<unsigned __int64 &,unsigned long &>(&a3, &v5);
}
