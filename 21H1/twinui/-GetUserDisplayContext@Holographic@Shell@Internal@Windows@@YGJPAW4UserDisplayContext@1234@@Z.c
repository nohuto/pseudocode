/*
 * XREFs of ?GetUserDisplayContext@Holographic@Shell@Internal@Windows@@YGJPAW4UserDisplayContext@1234@@Z @ 0x101DACA4
 * Callers:
 *     ?IsDesktopInputContext@@YG_NXZ @ 0x100D2CC9 (-IsDesktopInputContext@@YG_NXZ.c)
 *     ?HandleHolographicHotkey@BroadcastDVRComponent@@AAE_NW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x101DAD34 (-HandleHolographicHotkey@BroadcastDVRComponent@@AAE_NW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

void *__thiscall Windows::Internal::Shell::Holographic::GetUserDisplayContext(void *ecx0)
{
  int v2; // esi
  void *ActivationFactory; // eax
  void *v4; // esi
  void *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-40h]
  const char *v8; // [esp+4h] [ebp-3Ch]
  int v9; // [esp+8h] [ebp-38h]
  int v10; // [esp+10h] [ebp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+14h] [ebp-2Ch] BYREF
  int v12; // [esp+28h] [ebp-18h]
  int v13; // [esp+3Ch] [ebp-4h]
  int retaddr; // [esp+44h] [ebp+4h]

  v10 = 0;
  v13 = 0;
  v12 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Shell.Holographic.ContextIdentifier",
    0x35u,
    0x34u);
  v2 = v12;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  ActivationFactory = (void *)RoGetActivationFactory(v2, &_GUID_b80ca0d2_a583_4e8b_84c6_fac647a1d771, &v10);
  v4 = ActivationFactory;
  if ( (int)ActivationFactory >= 0 )
  {
    v5 = (void *)(*(int (__thiscall **)(_DWORD, int, void *))(*(_DWORD *)v10 + 28))(
                   *(_DWORD *)(*(_DWORD *)v10 + 28),
                   v10,
                   ecx0);
    v4 = v5;
    if ( (int)v5 < 0 )
      wil::details::in1diag3::Return_Hr(
        72,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\HolographicSession.h",
        v5,
        v7,
        v8,
        v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      70,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\HolographicSession.h",
      ActivationFactory,
      v7,
      v8,
      v9);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  return v4;
}
