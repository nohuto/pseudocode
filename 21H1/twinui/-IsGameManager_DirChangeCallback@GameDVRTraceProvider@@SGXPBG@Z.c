/*
 * XREFs of ?IsGameManager_DirChangeCallback@GameDVRTraceProvider@@SGXPBG@Z @ 0x100B3941
 * Callers:
 *     ?DirChangeCallback@IsGameManager@@CGXPAXE@Z @ 0x100B3210 (-DirChangeCallback@IsGameManager@@CGXPAXE@Z.c)
 * Callees:
 *     ??$Shell_IsGameManager_DirChangeCallback@AAPBG@GameDVRTraceProvider@@SGXAAPBG@Z @ 0x100B39B5 (--$Shell_IsGameManager_DirChangeCallback@AAPBG@GameDVRTraceProvider@@SGXAAPBG@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QAEXXZ @ 0x100B82DE (-OutputString@GameDVR_OutputDebug@@QAEXXZ.c)
 *     ??0GameDVR_OutputDebug@@QAE@PBD@Z @ 0x100B83D6 (--0GameDVR_OutputDebug@@QAE@PBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ @ 0x100B8480 (-StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall GameDVRTraceProvider::IsGameManager_DirChangeCallback(void *this)
{
  void *v2; // [esp+4h] [ebp-814h] BYREF
  _BYTE Buffer[2048]; // [esp+8h] [ebp-810h] BYREF
  unsigned __int16 *v4; // [esp+808h] [ebp-10h] BYREF
  unsigned int v5; // [esp+80Ch] [ebp-Ch] BYREF

  v2 = this;
  GameDVR_OutputDebug::GameDVR_OutputDebug((GameDVR_OutputDebug *)Buffer, "IsGameManager_DirChangeCallback");
  StringCchPrintfExW(v4, v5, &v4, &v5, 0, L"%S=\"%s\" ", "SubLocation", this);
  GameDVR_OutputDebug::OutputString(Buffer);
  GameDVRTraceProvider::Shell_IsGameManager_DirChangeCallback<unsigned short const * &>(&v2);
}
