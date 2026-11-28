/*
 * XREFs of ?BroadcastDVRComponent_SendShellNotificationToDVR@GameDVRTraceProvider@@SGXKPBGPAX_N22K@Z @ 0x101D978E
 * Callers:
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture@Media@Windows@@PAUHWND__@@K_NPA_NPAUBroadcastDVRActiveAppInfo@@@Z @ 0x101DD116 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture@.c)
 * Callees:
 *     ?OutputString@GameDVR_OutputDebug@@QAEXXZ @ 0x100B82DE (-OutputString@GameDVR_OutputDebug@@QAEXXZ.c)
 *     ??0GameDVR_OutputDebug@@QAE@PBD@Z @ 0x100B83D6 (--0GameDVR_OutputDebug@@QAE@PBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ @ 0x100B8480 (-StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$Shell_BroadcastDVRComponent_SendShellNotificationToDVR@AAKAAPBGAAPAXAA_NAA_NAA_NAAK@GameDVRTraceProvider@@SGXAAKAAPBGAAPAXAA_N330@Z @ 0x101D7700 (--$Shell_BroadcastDVRComponent_SendShellNotificationToDVR@AAKAAPBGAAPAXAA_NAA_NAA_NAAK@GameDVRTr.c)
 */

void __userpurge GameDVRTraceProvider::BroadcastDVRComponent_SendShellNotificationToDVR(
        int a1@<edx>,
        int a2@<ecx>,
        int a3,
        const unsigned __int16 *a4,
        void *a5,
        bool a6,
        int a7,
        bool a8,
        unsigned int a9)
{
  int StackCookie; // [esp+Ch] [ebp-81Ch] BYREF
  int StackCookie_4; // [esp+10h] [ebp-818h] BYREF
  int v13; // [esp+14h] [ebp-814h] BYREF
  _BYTE Buffer[2048]; // [esp+18h] [ebp-810h] BYREF
  unsigned __int16 *v15; // [esp+818h] [ebp-10h] BYREF
  unsigned int v16[2]; // [esp+81Ch] [ebp-Ch] BYREF

  StackCookie = a3;
  v13 = a2;
  StackCookie_4 = a1;
  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)Buffer,
    "BroadcastDVRComponent_SendShellNotificationToDVR");
  StringCchPrintfExW(a1, v15, v16[0], &v15, v16, 0, (const WCHAR *)L"%S=%u ", "notificationType", a2);
  StringCchPrintfExW(0, v15, v16[0], &v15, v16, 0, (const WCHAR *)L"%S=\"%s\" ", "pwszNotificationType", a1);
  StringCchPrintfExW(0, v15, v16[0], &v15, v16, 0, (const WCHAR *)L"%S=0x%I64x ", "hWnd", (__int64)a3);
  StringCchPrintfExW(0, v15, v16[0], &v15, v16, 0, (const WCHAR *)L"%S=%d ", "fIsGame", (unsigned __int8)a4);
  StringCchPrintfExW(0, v15, v16[0], &v15, v16, 0, (const WCHAR *)L"%S=%d ", "fLaunchOverlay", (unsigned __int8)a5);
  StringCchPrintfExW(0, v15, v16[0], &v15, v16, 0, (const WCHAR *)L"%S=%d ", "fSendNotificationToDVR", a6);
  StringCchPrintfExW(0, v15, v16[0], &v15, v16, 0, (const WCHAR *)L"%S=%u ", "dwAppNotificationFlags", a7);
  GameDVR_OutputDebug::OutputString(Buffer, 0);
  GameDVRTraceProvider::Shell_BroadcastDVRComponent_SendShellNotificationToDVR<unsigned long &,unsigned short const * &,void * &,bool &,bool &,bool &,unsigned long &>(
    &v13,
    &StackCookie_4,
    &StackCookie,
    (char *)&a4,
    (char *)&a5,
    (char *)&a6,
    &a7);
}
