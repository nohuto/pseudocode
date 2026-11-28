/*
 * XREFs of _lambda_09eed2b7fde4b9919c5f8fb57e32fde3_::operator() @ 0x10151925
 * Callers:
 *     ?AreAppDefaultsRestricted@@YG_NPBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x103BDA96 (-AreAppDefaultsRestricted@@YG_NPBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YGJPAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x10282FF5 (--$GetActivationFactory@V-$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windo.c)
 */

int __thiscall lambda_09eed2b7fde4b9919c5f8fb57e32fde3_::operator()(void *this)
{
  int v2; // eax
  int v3; // esi
  int v4; // edx
  const unsigned __int16 *v5; // edi
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v10; // [esp-Ch] [ebp-54h]
  PCWSTR *v11; // [esp-8h] [ebp-50h]
  void *v12; // [esp-4h] [ebp-4Ch]
  const unsigned __int16 *v13; // [esp+0h] [ebp-48h]
  char *v14; // [esp+4h] [ebp-44h]
  int v15; // [esp+8h] [ebp-40h]
  const unsigned __int16 *v16; // [esp+Ch] [ebp-3Ch] BYREF
  char v17; // [esp+13h] [ebp-35h] BYREF
  HSTRING_HEADER v18; // [esp+14h] [ebp-34h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+2Ch] [ebp-1Ch] BYREF
  int v20; // [esp+40h] [ebp-8h]
  int retaddr; // [esp+4Ch] [ebp+4h]

  if ( (**(_BYTE **)this & 2) == 0 )
  {
    v16 = 0;
    v20 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ApplicationDefaults.ApplicationDefaultHelpers",
      0x3Fu,
      0x3Eu);
    v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::ApplicationDefaults::IApplicationDefaultHelpers>>(&v16);
    v3 = v2;
    if ( v2 < 0 )
    {
      v12 = (void *)v2;
      v10 = 125;
LABEL_4:
      v4 = v10;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        v4,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        v12,
        (unsigned int)v13,
        v14,
        v15);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
      return v3;
    }
    v5 = v16;
    v11 = (PCWSTR *)*((_DWORD *)this + 1);
    v17 = 0;
    v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, v11, v16, v13, (unsigned __int16 **)v14);
    v7 = (*(int (__thiscall **)(_DWORD, const unsigned __int16 *, _DWORD, char *))(*(_DWORD *)v5 + 28))(
           *(_DWORD *)(*(_DWORD *)v5 + 28),
           v5,
           *(_DWORD *)(v6 + 20),
           &v17);
    v3 = v7;
    if ( v7 < 0 )
    {
      v12 = (void *)v7;
      v10 = 127;
      goto LABEL_4;
    }
    if ( v17 )
    {
      v8 = (*(int (__thiscall **)(_DWORD, const unsigned __int16 *, _DWORD))(*(_DWORD *)v16 + 36))(
             *(_DWORD *)(*(_DWORD *)v16 + 36),
             v16,
             *((_DWORD *)this + 2));
      v3 = v8;
      if ( v8 < 0 )
      {
        v12 = (void *)v8;
        v4 = 130;
        goto LABEL_10;
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
  }
  return 0;
}
