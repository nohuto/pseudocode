/*
 * XREFs of ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJXZ @ 0x1039D43A
 * Callers:
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJXZ @ 0x103968F6 (-Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJXZ.c)
 *     ?Dismiss@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJW4ToastDismissalReason@Notifications@35@@Z @ 0x103976F4 (-Dismiss@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJW4ToastDismissalReason@Notific.c)
 *     ?UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJPAUIUIAutomation@@@Z @ 0x1039CD1E (-UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJPA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?CopyLocal@?$GitPtrSupportsAgile@UIToastNotification@Notifications@UI@Windows@@@Internal@Windows@@QAEJABU_GUID@@PAPAX@Z @ 0x1039736A (-CopyLocal@-$GitPtrSupportsAgile@UIToastNotification@Notifications@UI@Windows@@@Internal@Windows.c)
 *     ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@SGJPAUHSTRING__@@@Z @ 0x1039D609 (-Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@SGJPAUHSTRING__@@@Z.c)
 */

int __thiscall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Withdraw(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // edi
  int v3; // esi
  int v4; // ecx
  int v5; // esi
  void *ActivationFactory; // eax
  int v7; // edi
  int v8; // edx
  void *v10; // eax
  HSTRING v11; // [esp+0h] [ebp-68h]
  unsigned int v12; // [esp+0h] [ebp-68h]
  const char *v13; // [esp+4h] [ebp-64h]
  int v14; // [esp+8h] [ebp-60h]
  void (__stdcall *v15)(PSRWLOCK); // [esp+10h] [ebp-58h] BYREF
  RTL_SRWLOCK *v16; // [esp+14h] [ebp-54h] BYREF
  RTL_SRWLOCK *v17; // [esp+18h] [ebp-50h]
  void *v18; // [esp+1Ch] [ebp-4Ch] BYREF
  int v19; // [esp+20h] [ebp-48h] BYREF
  int v20; // [esp+24h] [ebp-44h] BYREF
  HSTRING_HEADER v21; // [esp+28h] [ebp-40h] BYREF
  int v22; // [esp+3Ch] [ebp-2Ch]
  HSTRING_HEADER hstringHeader; // [esp+40h] [ebp-28h] BYREF
  int v24; // [esp+54h] [ebp-14h]
  int v25; // [esp+64h] [ebp-4h]
  int retaddr; // [esp+6Ch] [ebp+4h]

  v2 = this + 56;
  v17 = this + 56;
  AcquireSRWLockExclusive(this + 56);
  if ( BYTE1(this[50].Ptr) )
  {
    v3 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      1459,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (void *)0x8007139F,
      (unsigned int)v11,
      v13,
      v14);
    goto LABEL_17;
  }
  v18 = 0;
  if ( !this[44].Ptr
    || (Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18),
        Windows::Internal::GitPtrSupportsAgile<Windows::UI::Notifications::IToastNotification>::CopyLocal(
          (Microsoft::WRL::AgileRef *)&this[44],
          v4,
          &v18) < 0)
    || !v18 )
  {
    v10 = (void *)Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Withdraw(v11);
    v3 = (int)v10;
    if ( (int)v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        1474,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v10,
        v12,
        v13,
        v14);
      goto LABEL_16;
    }
    goto LABEL_15;
  }
  v19 = 0;
  v24 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotificationManager",
    0x32u,
    0x31u);
  v5 = v24;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
  ActivationFactory = (void *)RoGetActivationFactory(v5, &_GUID_50ac103f_d235_4598_bbef_98fe4d1a3ad4, &v19);
  v3 = (int)ActivationFactory;
  if ( (int)ActivationFactory >= 0 )
  {
    v20 = 0;
    v7 = v19;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
    v22 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v21, L"Windows.SystemToast.WindowsTip", 0x1Fu, 0x1Eu);
    v3 = (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v7 + 28))(
           *(_DWORD *)(*(_DWORD *)v7 + 28),
           v7,
           v22,
           &v20);
    if ( v3 < 0 )
    {
      v8 = 1468;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        v8,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (void *)v3,
        (unsigned int)v11,
        v13,
        v14);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
      v2 = v17;
      goto LABEL_13;
    }
    v3 = (*(int (__thiscall **)(_DWORD, int, void *))(*(_DWORD *)v20 + 28))(*(_DWORD *)(*(_DWORD *)v20 + 28), v20, v18);
    if ( v3 < 0 )
    {
      v8 = 1470;
      goto LABEL_12;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
    v2 = this + 56;
LABEL_15:
    BYTE1(this[50].Ptr) = 1;
    v3 = 0;
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    1465,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    ActivationFactory,
    (unsigned int)v11,
    v13,
    v14);
LABEL_13:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
LABEL_16:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
LABEL_17:
  v25 = 0;
  if ( v2 )
  {
    v15 = ReleaseSRWLockExclusive;
    v16 = v2;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v16);
  }
  v25 = -1;
  return v3;
}
