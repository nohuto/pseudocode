/*
 * XREFs of _lambda_e648659e71c3e76754eb791a7c7473b1_::operator() @ 0x1013F090
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AAEJXZ @ 0x102885E9 (-_CreateAndShow@CImmersiveOpenWithUI@@AAEJXZ.c)
 * Callees:
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x1009CEB6 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YGJPAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x10282FF5 (--$GetActivationFactory@V-$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windo.c)
 */

void *__thiscall lambda_e648659e71c3e76754eb791a7c7473b1_::operator()(void *this)
{
  int v2; // edi
  HSTRING_HEADER *v3; // eax
  void *v4; // esi
  int v5; // edx
  unsigned int v7; // [esp+6h] [ebp-48h]
  const char *v8; // [esp+Ah] [ebp-44h]
  int v9; // [esp+Eh] [ebp-40h]
  char v10; // [esp+14h] [ebp-3Ah] BYREF
  char v11; // [esp+15h] [ebp-39h] BYREF
  int v12; // [esp+16h] [ebp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+1Ah] [ebp-34h] BYREF
  int v14; // [esp+2Eh] [ebp-20h]
  HSTRING_HEADER v15; // [esp+32h] [ebp-1Ch] BYREF
  int retaddr; // [esp+52h] [ebp+4h]

  v12 = 0;
  v14 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ApplicationDefaults.ApplicationDefaultHelpers",
    0x3Fu,
    0x3Eu);
  if ( (int)Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::ApplicationDefaults::IApplicationDefaultHelpers>>(&v12) < 0 )
    goto LABEL_10;
  v2 = v12;
  v3 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v15, (const WCHAR **)(*(_DWORD *)this + 176), v12);
  v4 = (void *)(*(int (__thiscall **)(_DWORD, int, PVOID, char *))(*(_DWORD *)v2 + 28))(
                 *(_DWORD *)(*(_DWORD *)v2 + 28),
                 v2,
                 v3[1].Reserved.Reserved1,
                 &v10);
  if ( (int)v4 >= 0 )
  {
    if ( v10 )
    {
      v4 = (void *)(*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v12 + 36))(
                     *(_DWORD *)(*(_DWORD *)v12 + 36),
                     v12,
                     &v11);
      if ( (int)v4 < 0 )
      {
        v5 = 916;
        goto LABEL_7;
      }
      if ( v11 )
      {
        *(_DWORD *)(*(_DWORD *)this + 308) |= 0x1000u;
        *(_DWORD *)(*(_DWORD *)this + 276) |= 0x40u;
        *(_DWORD *)(*(_DWORD *)this + 276) &= ~1u;
      }
    }
LABEL_10:
    v4 = 0;
    goto LABEL_11;
  }
  v5 = 912;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    v5,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
    v4,
    v7,
    v8,
    v9);
LABEL_11:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  return v4;
}
