/*
 * XREFs of ?Initialize@CSplashScreenTimer@@UAGJPAUISplashScreen@@PAUISplashScreenUI@@@Z @ 0x103A78F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?_CreateMessageWindow@CSplashScreenTimer@@AAEJXZ @ 0x103A79F9 (-_CreateMessageWindow@CSplashScreenTimer@@AAEJXZ.c)
 */

int __thiscall CSplashScreenTimer::Initialize(
        void *ecx0,
        CSplashScreenTimer *this,
        struct ISplashScreen *a3,
        struct ISplashScreenUI *a4)
{
  int result; // eax
  const unsigned __int16 *v5; // [esp+0h] [ebp-20h]
  unsigned int *v6; // [esp+4h] [ebp-1Ch]
  _BYTE v7[16]; // [esp+Ch] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&SplashScreen_Activation_Start,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)this + 4, (int)a3);
  if ( SHRegGetDWORD(
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\IAM",
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)&stru_10091F4C,
         (char *)this + 44,
         v5,
         v6) < 0 )
    *((_DWORD *)this + 11) = 1000;
  if ( a4 )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 5);
    result = (**(int (__thiscall ***)(_DWORD, struct ISplashScreenUI *, GUID *, char *))a4)(
               **(_DWORD **)a4,
               a4,
               &_GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f,
               (char *)this + 20);
  }
  else
  {
    result = 0;
  }
  if ( result >= 0 )
    return CSplashScreenTimer::_CreateMessageWindow((CSplashScreenTimer *)((char *)this - 8));
  return result;
}
