/*
 * XREFs of ?BroadcastDVRComponent_OnApplicationViewChanged_NewApp@GameDVRTraceProvider@@SGXPAX0_N11PBG@Z @ 0x100B7B96
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x100BA3D0 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW.c)
 * Callees:
 *     ??$Shell_BroadcastDVRComponent_OnApplicationViewChanged_NewApp@AAPAXAAPAXAA_NAA_NAA_NAAPBG@GameDVRTraceProvider@@SGXAAPAX0AA_N11AAPBG@Z @ 0x100B8110 (--$Shell_BroadcastDVRComponent_OnApplicationViewChanged_NewApp@AAPAXAAPAXAA_NAA_NAA_NAAPBG@GameD.c)
 *     ?OutputString@GameDVR_OutputDebug@@QAEXXZ @ 0x100B82DE (-OutputString@GameDVR_OutputDebug@@QAEXXZ.c)
 *     ??0GameDVR_OutputDebug@@QAE@PBD@Z @ 0x100B83D6 (--0GameDVR_OutputDebug@@QAE@PBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ @ 0x100B8480 (-StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __userpurge GameDVRTraceProvider::BroadcastDVRComponent_OnApplicationViewChanged_NewApp(
        int a1@<edx>,
        int a2@<ecx>,
        void *a3,
        void *a4,
        bool a5,
        uintptr_t a6,
        const unsigned __int16 *a7)
{
  int v7; // ebx
  _DWORD StackCookie[3]; // [esp+Ch] [ebp-81Ch] BYREF
  _BYTE Buffer[2048]; // [esp+18h] [ebp-810h] BYREF
  unsigned __int16 *v12; // [esp+818h] [ebp-10h] BYREF
  unsigned int v13[2]; // [esp+81Ch] [ebp-Ch] BYREF

  v7 = a6;
  StackCookie[0] = a6;
  StackCookie[2] = a2;
  StackCookie[1] = a1;
  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)Buffer,
    "BroadcastDVRComponent_OnApplicationViewChanged_NewApp");
  StringCchPrintfExW(v12, v13[0], &v12, v13, 0, L"%S=0x%I64x ", "hWnd", (__int64)a2);
  StringCchPrintfExW(v12, v13[0], &v12, v13, 0, L"%S=0x%I64x ", "hWndRoot", (__int64)a1);
  StringCchPrintfExW(v12, v13[0], &v12, v13, 0, L"%S=%d ", "fIsGame", (unsigned __int8)a3);
  StringCchPrintfExW(v12, v13[0], &v12, v13, 0, L"%S=%d ", "fIsBlocked", (unsigned __int8)a4);
  StringCchPrintfExW(v12, v13[0], &v12, v13, 0, L"%S=%d ", "fIsXboxApp", a5);
  StringCchPrintfExW(v12, v13[0], &v12, v13, 0, L"%S=\"%s\" ", "presenceId", v7);
  GameDVR_OutputDebug::OutputString(Buffer);
  GameDVRTraceProvider::Shell_BroadcastDVRComponent_OnApplicationViewChanged_NewApp<void * &,void * &,bool &,bool &,bool &,unsigned short const * &>(
    &a3,
    &a4,
    &a5,
    StackCookie);
}
