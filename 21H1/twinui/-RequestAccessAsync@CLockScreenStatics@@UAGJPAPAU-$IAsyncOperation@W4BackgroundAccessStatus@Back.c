/*
 * XREFs of ?RequestAccessAsync@CLockScreenStatics@@UAGJPAPAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x102C5D20
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z @ 0x100A9A81 (-GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?_RequestAccessAsync@CLockScreenStatics@@AAEJPBGPAPAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x102C6372 (-_RequestAccessAsync@CLockScreenStatics@@AAEJPBGPAPAU-$IAsyncOperation@W4BackgroundAccessStatus@.c)
 */

int __thiscall CLockScreenStatics::RequestAccessAsync(void *this, int a2, _DWORD *a3)
{
  int CallingProcessAppId; // esi
  LPVOID pv; // [esp+Ch] [ebp-18h] BYREF
  _BYTE v6[16]; // [esp+10h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&LockScreen_AddInvoked_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  *a3 = 0;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId(&pv);
  if ( CallingProcessAppId >= 0 )
  {
    CallingProcessAppId = CLockScreenStatics::_RequestAccessAsync(pv, a3);
    CoTaskMemFree(pv);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&LockScreen_AddInvoked_Stop,
      CallingProcessAppId);
  return CallingProcessAppId;
}
