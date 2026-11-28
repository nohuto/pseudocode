/*
 * XREFs of ?_InvokeScreenshot@CImmersiveHotkeyNotification@@AAEJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x10280BB0
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z @ 0x100D8560 (-OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1019CEFA (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIUnknown@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UIUn.c)
 *     ?TakeWindowScreenshot@CScreenShooter@@SGJPAUHWND__@@PAUIUnknown@@PBG_N@Z @ 0x103FBAA0 (-TakeWindowScreenshot@CScreenShooter@@SGJPAUHWND__@@PAUIUnknown@@PBG_N@Z.c)
 */

void *__thiscall CImmersiveHotkeyNotification::_InvokeScreenshot(int *this, int a2)
{
  int v3; // esi
  int *v4; // eax
  int v5; // eax
  void *v6; // esi
  const unsigned __int16 *v8; // [esp+0h] [ebp-24h]
  unsigned int v9; // [esp+0h] [ebp-24h]
  bool v10; // [esp+4h] [ebp-20h]
  const char *v11; // [esp+4h] [ebp-20h]
  int v12; // [esp+8h] [ebp-1Ch]
  int v13[3]; // [esp+14h] [ebp-10h] BYREF
  int v14; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  v14 = 0;
  v3 = *this;
  v13[0] = 0;
  v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IUnknown>>(v13);
  (*(void (__thiscall **)(_DWORD, int *, GUID *, int *))(v3 + 16))(
    *(_DWORD *)(v3 + 16),
    this,
    &_GUID_00000000_0000_0000_c000_000000000046,
    v4);
  v14 = 1;
  GetDesktopWindow();
  v5 = CScreenShooter::TakeWindowScreenshot(0, (struct IUnknown *)1, v8, v10);
  v14 = -1;
  v6 = (void *)v5;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v13);
  if ( (int)v6 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    977,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    v6,
    v9,
    v11,
    v12);
  return v6;
}
