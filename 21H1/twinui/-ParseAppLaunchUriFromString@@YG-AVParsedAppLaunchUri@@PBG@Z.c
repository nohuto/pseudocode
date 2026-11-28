/*
 * XREFs of ?ParseAppLaunchUriFromString@@YG?AVParsedAppLaunchUri@@PBG@Z @ 0x101E759D
 * Callers:
 *     ?Execute@PackagedApplicationExecuteCommand@@UAGJXZ @ 0x101E5490 (-Execute@PackagedApplicationExecuteCommand@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ParseFromUri@ParsedAppLaunchUri@@SG?AV1@PAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x101E769E (-ParseFromUri@ParsedAppLaunchUri@@SG-AV1@PAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 */

const unsigned __int16 *__fastcall ParseAppLaunchUriFromString(const unsigned __int16 *a1, const WCHAR *a2)
{
  int v2; // ebx
  int v3; // esi
  void *ActivationFactory; // eax
  int v5; // esi
  void *v6; // eax
  const unsigned __int16 *v8; // [esp+0h] [ebp-68h]
  unsigned int v9; // [esp+0h] [ebp-68h]
  char *v10; // [esp+4h] [ebp-64h]
  const char *v11; // [esp+4h] [ebp-64h]
  int v12; // [esp+8h] [ebp-60h]
  PCWSTR v15; // [esp+1Ch] [ebp-4Ch] BYREF
  int v16; // [esp+20h] [ebp-48h] BYREF
  int v17; // [esp+24h] [ebp-44h] BYREF
  HSTRING_HEADER v18; // [esp+28h] [ebp-40h] BYREF
  int v19; // [esp+3Ch] [ebp-2Ch]
  HSTRING_HEADER hstringHeader; // [esp+40h] [ebp-28h] BYREF
  int v21; // [esp+54h] [ebp-14h]
  int v22; // [esp+64h] [ebp-4h]
  void *retaddr; // [esp+6Ch] [ebp+4h]

  v2 = 0;
  v15 = a2;
  v16 = 0;
  v22 = 2;
  v17 = 0;
  v21 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
  LOBYTE(v22) = 3;
  v3 = v21;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
  ActivationFactory = (void *)RoGetActivationFactory(v3, &_GUID_44a9796f_723e_4fdf_a218_033e75b0c084, &v17);
  if ( (int)ActivationFactory < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\centennial\\appexecutionuri.cpp",
      ActivationFactory,
      (unsigned int)v8,
      v10,
      v12);
  while ( 1 )
  {
    LOBYTE(v22) = 2;
    v21 = v2;
    v2 = v17;
    v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, &v15, a1, v8, (unsigned __int16 **)v10);
    LOBYTE(v22) = 4;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
    v6 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v2 + 24))(
                   *(_DWORD *)(*(_DWORD *)v2 + 24),
                   v2,
                   *(_DWORD *)(v5 + 20),
                   &v16);
    if ( (int)v6 >= 0 )
      break;
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\centennial\\appexecutionuri.cpp",
      v6,
      v9,
      v11,
      v12);
  }
  LOBYTE(v22) = 2;
  v19 = 0;
  ParsedAppLaunchUri::ParseFromUri(a1, v16);
  LOBYTE(v22) = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
  LOBYTE(v22) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  return a1;
}
