/*
 * XREFs of ?RequestAccessForApplicationAsync@CLockScreenStatics@@UAGJPAUHSTRING__@@PAPAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x102C5DB0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?_RequestAccessAsync@CLockScreenStatics@@AAEJPBGPAPAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x102C6372 (-_RequestAccessAsync@CLockScreenStatics@@AAEJPBGPAPAU-$IAsyncOperation@W4BackgroundAccessStatus@.c)
 *     ?GenerateAppUserModelId@@YGJPBG0PAPAG@Z @ 0x103D969A (-GenerateAppUserModelId@@YGJPBG0PAPAG@Z.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YGJPAPAG@Z @ 0x103E2D92 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YGJPAPAG@Z.c)
 */

int __thiscall CLockScreenStatics::RequestAccessForApplicationAsync(void *this, int a2, HSTRING string, _DWORD *a4)
{
  int CallingProcessPackageFamilyName; // esi
  CallerIdentity *v6; // [esp+0h] [ebp-30h]
  const unsigned __int16 *v7; // [esp+0h] [ebp-30h]
  unsigned __int16 **v8; // [esp+4h] [ebp-2Ch]
  unsigned __int16 **v9; // [esp+4h] [ebp-2Ch]
  LPVOID pv[2]; // [esp+10h] [ebp-20h] BYREF
  _BYTE v11[20]; // [esp+18h] [ebp-18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&LockScreen_AddInvoked_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  *a4 = 0;
  if ( string && WindowsGetStringRawBuffer(string, 0) )
  {
    CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName(v6, v8);
    if ( CallingProcessPackageFamilyName >= 0 )
    {
      CallingProcessPackageFamilyName = GenerateAppUserModelId((const unsigned __int16 *)pv, v7, v9);
      if ( CallingProcessPackageFamilyName >= 0 )
      {
        CallingProcessPackageFamilyName = CLockScreenStatics::_RequestAccessAsync(pv[0], a4);
        CoTaskMemFree(pv[0]);
      }
      CoTaskMemFree(pv[1]);
    }
  }
  else
  {
    CallingProcessPackageFamilyName = -2147024809;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&LockScreen_AddInvoked_Stop,
      CallingProcessPackageFamilyName);
  return CallingProcessPackageFamilyName;
}
