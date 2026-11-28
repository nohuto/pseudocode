/*
 * XREFs of ?_InitializeFamilySafety@CSettingsManager@@AAEJXZ @ 0x10213649
 * Callers:
 *     ?RuntimeClassInitialize@CSettingsManager@@QAEJPAVCConnectedSearchTransport@@PBG@Z @ 0x10212E34 (-RuntimeClassInitialize@CSettingsManager@@QAEJPAVCConnectedSearchTransport@@PBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ @ 0x100A681B (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100ACE5B (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetCurrentUserSidString@@YGJPAPAG@Z @ 0x1010BF45 (-GetCurrentUserSidString@@YGJPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Revoke@?$GitPtrSupportsAgile@UINilDelegate@Internal@Windows@@@Internal@Windows@@QAEJXZ @ 0x101A47D4 (-Revoke@-$GitPtrSupportsAgile@UINilDelegate@Internal@Windows@@@Internal@Windows@@QAEJXZ.c)
 *     ??$AsAgile@UIUserSettings@Internal@FamilySafety@Windows@@@WRL@Microsoft@@YGJPAUIUserSettings@Internal@FamilySafety@Windows@@PAVAgileRef@01@@Z @ 0x10212109 (--$AsAgile@UIUserSettings@Internal@FamilySafety@Windows@@@WRL@Microsoft@@YGJPAUIUserSettings@Int.c)
 */

int __thiscall CSettingsManager::_InitializeFamilySafety(CSettingsManager *this)
{
  int v2; // esi
  int ActivationFactory; // edi
  int v4; // edi
  int v5; // eax
  IUnknown *v6; // esi
  int *v7; // eax
  const unsigned __int16 *v9; // [esp+0h] [ebp-4Ch]
  unsigned __int16 **v10; // [esp+4h] [ebp-48h]
  const unsigned __int16 *v11; // [esp+Ch] [ebp-40h] BYREF
  int v12; // [esp+10h] [ebp-3Ch] BYREF
  IUnknown *pUnk; // [esp+14h] [ebp-38h] BYREF
  HSTRING_HEADER v14; // [esp+18h] [ebp-34h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+30h] [ebp-1Ch] BYREF
  int v16; // [esp+44h] [ebp-8h]

  v12 = 0;
  v16 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.FamilySafety.Internal.UserSettings",
    0x2Bu,
    0x2Au);
  v2 = v16;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  ActivationFactory = RoGetActivationFactory(v2, &_GUID_8b1a038b_cedc_45e1_bd56_4a0e71105406, &v12);
  if ( ActivationFactory >= 0 )
  {
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[12] = 0LL;
    v16 = 0;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&hstringHeader.Reserved.Reserved2[12]);
    *(_DWORD *)&hstringHeader.Reserved.Reserved2[16] = -1;
    v16 = -1;
    ActivationFactory = GetCurrentUserSidString((LPWSTR *)&hstringHeader.Reserved.Reserved2[12]);
    if ( ActivationFactory >= 0 )
    {
      v4 = v12;
      pUnk = 0;
      v11 = *(const unsigned __int16 **)&hstringHeader.Reserved.Reserved2[12];
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pUnk);
      v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v14, (PCWSTR *)&v11, v11, v9, v10);
      ActivationFactory = (*(int (__thiscall **)(_DWORD, int, _DWORD, IUnknown **))(*(_DWORD *)v4 + 24))(
                            *(_DWORD *)(*(_DWORD *)v4 + 24),
                            v4,
                            *(_DWORD *)(v5 + 20),
                            &pUnk);
      if ( ActivationFactory >= 0 )
      {
        v6 = pUnk;
        v11 = (const unsigned __int16 *)((char *)this + 44);
        v7 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *((int **)&v11);
        Microsoft::WRL::AsAgile<Windows::FamilySafety::Internal::IUserSettings>(v6, (IAgileReference **)v7);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pUnk);
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&hstringHeader.Reserved.Reserved2[12]);
  }
  if ( ActivationFactory == -2147221164 )
  {
    Windows::Internal::GitPtrSupportsAgile<Windows::Internal::INilDelegate>::Revoke((int *)this + 11);
    ActivationFactory = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  return ActivationFactory;
}
