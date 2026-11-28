/*
 * XREFs of _lambda_8ca20f7cac741adbcba0acc54146e826_::operator() @ 0x101510EC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8ca20f7cac741adbcba0acc54146e826___::Run @ 0x101512B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8ca20f7cac741adbcba0acc54146e826___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QAE@AAY0DC@$$CBG@Z @ 0x100ADBEF (--$-0$0DC@@StringReference@Internal@Windows@@QAE@AAY0DC@$$CBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics2@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YGJPAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics2@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x103960B8 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics2@Notifications@UI@Windows@@@.c)
 */

void *lambda_8ca20f7cac741adbcba0acc54146e826_::operator()()
{
  void *v0; // eax
  void *v1; // esi
  int v2; // esi
  int v3; // edx
  const char *v4; // esi
  unsigned int v6; // [esp+Ch] [ebp-40h]
  const char *v7; // [esp+10h] [ebp-3Ch] BYREF
  int v8; // [esp+14h] [ebp-38h] BYREF
  HSTRING string; // [esp+18h] [ebp-34h] BYREF
  HSTRING v10; // [esp+30h] [ebp-1Ch] BYREF
  int retaddr; // [esp+50h] [ebp+4h]

  v8 = 0;
  Windows::Internal::StringReference::StringReference(&v10, L"Windows.UI.Notifications.ToastNotificationManager");
  v0 = (void *)Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics2>>(&v8);
  v1 = v0;
  if ( (int)v0 >= 0 )
  {
    v7 = 0;
    v2 = v8;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
    v1 = (void *)(*(int (__thiscall **)(_DWORD, int, const char **))(*(_DWORD *)v2 + 24))(
                   *(_DWORD *)(*(_DWORD *)v2 + 24),
                   v2,
                   &v7);
    if ( (int)v1 >= 0 )
    {
      v4 = v7;
      Windows::Internal::StringReference::_ConstructorHelper(&string, TabletModeToast::s_appId);
      v1 = (void *)(*(int (__thiscall **)(_DWORD, const char *, HSTRING))(*(_DWORD *)v4 + 48))(
                     *(_DWORD *)(*(_DWORD *)v4 + 48),
                     v4,
                     string);
      if ( (int)v1 >= 0 )
      {
LABEL_8:
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
        goto LABEL_9;
      }
      v3 = 239;
    }
    else
    {
      v3 = 236;
    }
    wil::details::in1diag3::Return_Hr(
      v3,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      v1,
      v6,
      v7,
      v8);
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    234,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
    v0,
    v6,
    v7,
    v8);
LABEL_9:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  return v1;
}
