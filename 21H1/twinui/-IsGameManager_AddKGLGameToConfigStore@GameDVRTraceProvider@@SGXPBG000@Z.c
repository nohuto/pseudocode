/*
 * XREFs of ?IsGameManager_AddKGLGameToConfigStore@GameDVRTraceProvider@@SGXPBG000@Z @ 0x101DFD25
 * Callers:
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AAEXK@Z @ 0x101E01AD (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AAEXK@Z.c)
 * Callees:
 *     ?OutputString@GameDVR_OutputDebug@@QAEXXZ @ 0x100B82DE (-OutputString@GameDVR_OutputDebug@@QAEXXZ.c)
 *     ??0GameDVR_OutputDebug@@QAE@PBD@Z @ 0x100B83D6 (--0GameDVR_OutputDebug@@QAE@PBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ @ 0x100B8480 (-StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$Shell_IsGameManager_AddKGLGameToConfigStore@AAPBGAAPBGAAPBGAAPBG@GameDVRTraceProvider@@SGXAAPBG000@Z @ 0x101DE929 (--$Shell_IsGameManager_AddKGLGameToConfigStore@AAPBGAAPBGAAPBGAAPBG@GameDVRTraceProvider@@SGXAAP.c)
 */

void __userpurge GameDVRTraceProvider::IsGameManager_AddKGLGameToConfigStore(
        int a1@<ecx>,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  int v6; // [esp+10h] [ebp-820h] BYREF
  int v7; // [esp+14h] [ebp-81Ch] BYREF
  const unsigned __int16 *v8; // [esp+18h] [ebp-818h] BYREF
  const unsigned __int16 *v9; // [esp+1Ch] [ebp-814h] BYREF
  _BYTE Buffer[2048]; // [esp+20h] [ebp-810h] BYREF
  unsigned __int16 *v11; // [esp+820h] [ebp-10h] BYREF
  unsigned int v12[2]; // [esp+824h] [ebp-Ch] BYREF

  v7 = 0;
  v6 = a1;
  v8 = a2;
  v9 = a3;
  GameDVR_OutputDebug::GameDVR_OutputDebug((GameDVR_OutputDebug *)Buffer, "IsGameManager_AddKGLGameToConfigStore");
  StringCchPrintfExW((int)a2, v11, v12[0], &v11, v12, 0, (const WCHAR *)L"%S=\"%s\" ", "processName", a1);
  StringCchPrintfExW((int)a2, v11, v12[0], &v11, v12, 0, (const WCHAR *)L"%S=\"%s\" ", "processArgs", 0);
  StringCchPrintfExW((int)a2, v11, v12[0], &v11, v12, 0, (const WCHAR *)L"%S=\"%s\" ", "processParentDir", a2);
  StringCchPrintfExW((int)a2, v11, v12[0], &v11, v12, 0, (const WCHAR *)L"%S=\"%s\" ", "processWorkingDir", a3);
  GameDVR_OutputDebug::OutputString(Buffer, (bool)a2);
  GameDVRTraceProvider::Shell_IsGameManager_AddKGLGameToConfigStore<unsigned short const * &,unsigned short const * &,unsigned short const * &,unsigned short const * &>(
    &v6,
    &v7,
    (int *)&v8,
    (int *)&v9);
}
