/*
 * XREFs of ?CopyNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CGJPBUSOFTLANDING_NOTIFICATION@2345@PAU62345@@Z @ 0x1039E901
 * Callers:
 *     ?RuntimeClassInitialize@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QAEJPAUSOFTLANDING_CREATIVE@2345@PAUICourtesyEngine@2345@I@Z @ 0x1039F486 (-RuntimeClassInitialize@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QAEJPAUSOFTLANDIN.c)
 *     ?_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A1FBA (-_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingNotification::CopyNotification(int a1, int a2)
{
  void *v4; // eax
  void *v5; // ebx
  void *v7; // eax
  void *v8; // eax
  void *v9; // eax
  void *v10; // eax
  void *v11; // eax
  unsigned int v12; // [esp+0h] [ebp-10h]
  const char *v13; // [esp+4h] [ebp-Ch]
  int v14; // [esp+8h] [ebp-8h]
  int retaddr; // [esp+14h] [ebp+4h]

  if ( !*(_DWORD *)a1
    || !WindowsGetStringLen(*(HSTRING *)a1)
    || *(_DWORD *)(a1 + 20) != 2
    && *(_DWORD *)(a1 + 20) != 3
    && (!*(_DWORD *)(a1 + 16) || !WindowsGetStringLen(*(HSTRING *)(a1 + 16))) )
  {
    return -2147024809;
  }
  v4 = (void *)WindowsDuplicateString(*(HSTRING *)a1, (HSTRING *)a2);
  v5 = v4;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      53,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\SoftLandingPresenter.h",
      v4,
      v12,
      v13,
      v14);
    return (int)v5;
  }
  v7 = (void *)WindowsDuplicateString(*(HSTRING *)(a1 + 4), (HSTRING *)(a2 + 4));
  v5 = v7;
  if ( (int)v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      54,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\SoftLandingPresenter.h",
      v7,
      v12,
      v13,
      v14);
    return (int)v5;
  }
  v8 = (void *)WindowsDuplicateString(*(HSTRING *)(a1 + 8), (HSTRING *)(a2 + 8));
  v5 = v8;
  if ( (int)v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      55,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\SoftLandingPresenter.h",
      v8,
      v12,
      v13,
      v14);
    return (int)v5;
  }
  v9 = (void *)WindowsDuplicateString(*(HSTRING *)(a1 + 12), (HSTRING *)(a2 + 12));
  v5 = v9;
  if ( (int)v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      56,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\SoftLandingPresenter.h",
      v9,
      v12,
      v13,
      v14);
    return (int)v5;
  }
  v10 = (void *)WindowsDuplicateString(*(HSTRING *)(a1 + 16), (HSTRING *)(a2 + 16));
  v5 = v10;
  if ( (int)v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      57,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\SoftLandingPresenter.h",
      v10,
      v12,
      v13,
      v14);
    return (int)v5;
  }
  v11 = (void *)WindowsDuplicateString(*(HSTRING *)(a1 + 28), (HSTRING *)(a2 + 28));
  v5 = v11;
  if ( (int)v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      58,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\SoftLandingPresenter.h",
      v11,
      v12,
      v13,
      v14);
    return (int)v5;
  }
  *(_DWORD *)(a2 + 20) = *(_DWORD *)(a1 + 20);
  *(_DWORD *)(a2 + 24) = *(_DWORD *)(a1 + 24);
  return 0;
}
