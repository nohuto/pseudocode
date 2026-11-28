/*
 * XREFs of ??R_lambda_e08480168000506194f6b90f654ace5d_@@QBEJXZ @ 0x10145F8F
 * Callers:
 *     ?GetAllowedOverrideFolderParsingName@@YGJQBGPAPAG@Z @ 0x103306CF (-GetAllowedOverrideFolderParsingName@@YGJQBGPAPAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

void *__thiscall _lambda_e08480168000506194f6b90f654ace5d_::operator()(_DWORD *this)
{
  int v2; // esi
  void *ActivationFactory; // eax
  void *v4; // esi
  int v5; // esi
  void *v6; // eax
  void *v7; // eax
  unsigned int v9; // [esp+0h] [ebp-40h]
  const char *v10; // [esp+4h] [ebp-3Ch]
  int v11; // [esp+8h] [ebp-38h]
  int v12; // [esp+10h] [ebp-30h] BYREF
  int v13; // [esp+14h] [ebp-2Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+18h] [ebp-28h] BYREF
  int v15; // [esp+2Ch] [ebp-14h]
  int v16; // [esp+3Ch] [ebp-4h]
  int retaddr; // [esp+44h] [ebp+4h]

  v12 = 0;
  v16 = 0;
  v15 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.System.UserProfile.AssignedAccessSettings",
    0x32u,
    0x31u);
  v2 = v15;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  ActivationFactory = (void *)RoGetActivationFactory(v2, &_GUID_34a81d0d_8a29_5ef3_a7be_618e6ac3bd01, &v12);
  v4 = ActivationFactory;
  if ( (int)ActivationFactory >= 0 )
  {
    v13 = 0;
    LOBYTE(v16) = 1;
    v5 = v12;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
    v6 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v5 + 24))(
                   *(_DWORD *)(*(_DWORD *)v5 + 24),
                   v5,
                   &v13);
    v4 = v6;
    if ( (int)v6 >= 0 )
    {
      v7 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v13 + 24))(
                     *(_DWORD *)(*(_DWORD *)v13 + 24),
                     v13,
                     *this);
      v4 = v7;
      if ( (int)v7 >= 0 )
        v4 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          96,
          retaddr,
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
          v7,
          v9,
          v10,
          v11);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        95,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        v6,
        v9,
        v10,
        v11);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      92,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      ActivationFactory,
      v9,
      v10,
      v11);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  return v4;
}
