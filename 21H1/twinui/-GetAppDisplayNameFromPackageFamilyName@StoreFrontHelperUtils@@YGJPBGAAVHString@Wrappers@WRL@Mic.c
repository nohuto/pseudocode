/*
 * XREFs of ?GetAppDisplayNameFromPackageFamilyName@StoreFrontHelperUtils@@YGJPBGAAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x103A9375
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AAEJJPBG_NI@Z @ 0x103A8D9B (-HandleWnf@StoreFrontHelper@@AAEJJPBG_NI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPBDZZ @ 0x100ED348 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPBDZZ.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QAE@AAY0CN@$$CBG@Z @ 0x10108D01 (--$-0$0CN@@StringReference@Internal@Windows@@QAE@AAY0CN@$$CBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __fastcall StoreFrontHelperUtils::GetAppDisplayNameFromPackageFamilyName(const WCHAR *a1, HSTRING *a2)
{
  HSTRING v3; // esi
  int ActivationFactory; // edi
  int v5; // ecx
  int v6; // edi
  int v7; // eax
  int v8; // edi
  int v9; // esi
  int v10; // esi
  int v11; // eax
  int v12; // esi
  unsigned int v15; // [esp+14h] [ebp-34h] BYREF
  int v16; // [esp+18h] [ebp-30h] BYREF
  int v17; // [esp+1Ch] [ebp-2Ch] BYREF
  int v18; // [esp+20h] [ebp-28h] BYREF
  int v19; // [esp+24h] [ebp-24h] BYREF
  int v20; // [esp+28h] [ebp-20h] BYREF
  HSTRING_HEADER string; // [esp+2Ch] [ebp-1Ch] BYREF
  int v22; // [esp+40h] [ebp-8h]

  v16 = 0;
  v17 = 0;
  v3 = *Windows::Internal::StringReference::StringReference(
          (HSTRING *)&string,
          L"Windows.Internal.StateRepository.Application");
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  ActivationFactory = RoGetActivationFactory(v3, &_GUID_d81e96f1_a89c_417e_9335_59531026309d, &v16);
  v5 = 0;
  v18 = 0;
  if ( ActivationFactory >= 0 )
  {
    v6 = v16;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
    Windows::Internal::StringReference::_ConstructorHelper((HSTRING *)&string, a1);
    v7 = (*(int (__thiscall **)(_DWORD, int, _DWORD, PVOID, int *))(*(_DWORD *)v6 + 144))(
           *(_DWORD *)(*(_DWORD *)v6 + 144),
           v6,
           0,
           string.Reserved.Reserved1,
           &v18);
    v5 = v18;
    ActivationFactory = v7;
  }
  v15 = 0;
  if ( ActivationFactory >= 0 )
  {
    ActivationFactory = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v5 + 28))(
                          *(_DWORD *)(*(_DWORD *)v5 + 28),
                          v5,
                          &v15);
    if ( ActivationFactory >= 0 )
    {
      if ( !v15 )
      {
        v19 = 0;
        ActivationFactory = -2143326191;
        v20 = 0;
LABEL_16:
        StoreFrontHelperTelemetry::TraceLoggingInfo(
          "GetAppDisplayNameFromPackageFamilyName failed with 0x%x",
          ActivationFactory);
        goto LABEL_17;
      }
      if ( v15 > 1 )
        ActivationFactory = -2143326192;
      if ( ActivationFactory >= 0 )
      {
        v8 = v18;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
        ActivationFactory = (*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v8 + 24))(
                              *(_DWORD *)(*(_DWORD *)v8 + 24),
                              v8,
                              0,
                              &v17);
      }
    }
  }
  v9 = 0;
  v19 = 0;
  if ( ActivationFactory >= 0 )
  {
    v22 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &string,
      L"Windows.Internal.StateRepository.ApplicationResourceResolver",
      0x3Du,
      0x3Cu);
    v10 = v22;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
    v11 = RoGetActivationFactory(v10, &_GUID_84463b2a_c88e_4597_b41f_17d3bf6486e9, &v19);
    v9 = v19;
    ActivationFactory = v11;
  }
  v20 = 0;
  if ( ActivationFactory < 0 )
    goto LABEL_16;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
  ActivationFactory = (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v9 + 24))(
                        *(_DWORD *)(*(_DWORD *)v9 + 24),
                        v9,
                        v17,
                        &v20);
  if ( ActivationFactory < 0 )
    goto LABEL_16;
  v12 = v20;
  WindowsDeleteString(*a2);
  *a2 = 0;
  ActivationFactory = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v12 + 24))(
                        *(_DWORD *)(*(_DWORD *)v12 + 24),
                        v12,
                        a2);
  if ( ActivationFactory < 0 )
    goto LABEL_16;
LABEL_17:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  return ActivationFactory;
}
