/*
 * XREFs of _lambda_8905ca1eeb883e0c33cee49dcba176ca_::operator() @ 0x69991259
 * Callers:
 *     ?AreAppDefaultsRestricted@@YG_NXZ @ 0x69AB7858 (-AreAppDefaultsRestricted@@YG_NXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x69A3778D (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YGJPAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x69AB6D9B (--$GetActivationFactory@V-$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windo.c)
 */

void *lambda_8905ca1eeb883e0c33cee49dcba176ca_::operator()()
{
  void *v0; // eax
  void *v1; // esi
  unsigned int v3; // [esp+0h] [ebp-40h]
  const char *v4; // [esp+4h] [ebp-3Ch]
  int v5; // [esp+8h] [ebp-38h]
  HSTRING_HEADER hstringHeader; // [esp+10h] [ebp-30h] BYREF
  int v7; // [esp+24h] [ebp-1Ch]
  void *v8; // [esp+28h] [ebp-18h] BYREF
  _BYTE v9[17]; // [esp+2Fh] [ebp-11h] BYREF

  v8 = 0;
  *(_DWORD *)&v9[13] = 0;
  v7 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ApplicationDefaults.ApplicationDefaultHelpers",
    0x3Fu,
    0x3Eu);
  if ( (int)Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::ApplicationDefaults::IApplicationDefaultHelpers>>(&v8) < 0 )
    goto LABEL_5;
  v0 = (void *)(*(int (__thiscall **)(_DWORD, void *, _BYTE *))(*(_DWORD *)v8 + 36))(
                 *(_DWORD *)(*(_DWORD *)v8 + 36),
                 v8,
                 v9);
  v1 = v0;
  if ( (int)v0 >= 0 )
  {
    m_AreAppDefaultsRestricted = (v9[0] == 0) + 1;
LABEL_5:
    v1 = 0;
    goto LABEL_6;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
    v0,
    v3,
    v4,
    v5);
LABEL_6:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v8);
  return v1;
}
