/*
 * XREFs of ?UriEscapeString@@YGJPAUHSTRING__@@PAPAU1@@Z @ 0x1039DC29
 * Callers:
 *     ?CreateNotification@WindowsTip@UI@Internal@Windows@@YGJABUSOFTLANDING_NOTIFICATION@SoftLanding@234@PAUHSTRING__@@11PAUIToastNotificationManagerStatics@Notifications@24@PAUHWND__@@PAUtagRECT@@411ABUSOFTLANDING_BUTTON@6234@51111_N6PAPAUIToastNotification@924@@Z @ 0x1014B903 (-CreateNotification@WindowsTip@UI@Internal@Windows@@YGJABUSOFTLANDING_NOTIFICATION@SoftLanding@2.c)
 *     ?CreateNotification@@YGJABUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PAUHSTRING__@@PAUIToastNotificationManagerStatics@Notifications@35@PAUHWND__@@PAUtagRECT@@411PAUSOFTLANDING_BUTTON@2345@5111PAPAUIToastNotification@835@@Z @ 0x1039EB40 (-CreateNotification@@YGJABUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PAUHSTRING_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__fastcall UriEscapeString(int a1, _DWORD *a2)
{
  int v4; // esi
  void *ActivationFactory; // eax
  void *v6; // esi
  void *v7; // eax
  unsigned int v9; // [esp+0h] [ebp-30h]
  const char *v10; // [esp+4h] [ebp-2Ch]
  int v11; // [esp+8h] [ebp-28h]
  int v12; // [esp+10h] [ebp-20h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+14h] [ebp-1Ch] BYREF
  int v14; // [esp+28h] [ebp-8h]
  int retaddr; // [esp+34h] [ebp+4h]

  v12 = 0;
  *a2 = 0;
  v14 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
  v4 = v14;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  ActivationFactory = (void *)RoGetActivationFactory(v4, &_GUID_c1d432ba_c824_4452_a7fd_512bc3bbe9a1, &v12);
  v6 = ActivationFactory;
  if ( (int)ActivationFactory >= 0 )
  {
    v7 = (void *)(*(int (__thiscall **)(_DWORD, int, int, _DWORD *))(*(_DWORD *)v12 + 28))(
                   *(_DWORD *)(*(_DWORD *)v12 + 28),
                   v12,
                   a1,
                   a2);
    v6 = v7;
    if ( (int)v7 >= 0 )
      v6 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        93,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
        v7,
        v9,
        v10,
        v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      92,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
      ActivationFactory,
      v9,
      v10,
      v11);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  return v6;
}
