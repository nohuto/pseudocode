/*
 * XREFs of ?PersistBadgeOffsetForView@BadgeWindowPositionCache@@UAGJPAUIApplicationView@@IW4PersistPositionFlags@@@Z @ 0x1023FBB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@XZ @ 0x100C846A (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@PBGI@Z @ 0x100F01FE (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@PBGI@Z.c)
 *     ?length@?$char_traits@G@std@@SAIPBG@Z @ 0x100F02C9 (-length@-$char_traits@G@std@@SAIPBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?GetNearestSupportedScaleFactor@BadgeWindowUtils@@YG?AW4DEVICE_SCALE_FACTOR@@W42@@Z @ 0x1023EE70 (-GetNearestSupportedScaleFactor@BadgeWindowUtils@@YG-AW4DEVICE_SCALE_FACTOR@@W42@@Z.c)
 *     ??$UpdateOrCreatePersistedBadgeWindowPosition@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@BadgeWindowPositionCache@@AAEJAAV?$unordered_map@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@7@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@@std@@ABV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@II@Z @ 0x1023F12D (--$UpdateOrCreatePersistedBadgeWindowPosition@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Badg.c)
 *     ??$UpdateOrCreatePersistedBadgeWindowPosition@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@BadgeWindowPositionCache@@AAEJAAV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@ABV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@II@Z @ 0x1023F1C6 (--$UpdateOrCreatePersistedBadgeWindowPosition@V-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 */

void *__stdcall BadgeWindowPositionCache::PersistBadgeOffsetForView(int a1, int a2, void *a3, char a4)
{
  void *v4; // eax
  void *v5; // esi
  void *v7; // eax
  void *v8; // eax
  unsigned int v9; // ecx
  int v10; // eax
  void *v11; // eax
  unsigned int v12; // [esp+0h] [ebp-54h]
  const char *v13; // [esp+4h] [ebp-50h]
  int v14; // [esp+8h] [ebp-4Ch]
  int v15; // [esp+10h] [ebp-44h] BYREF
  LPWSTR lpsz; // [esp+14h] [ebp-40h] BYREF
  DWORD cchLength; // [esp+18h] [ebp-3Ch]
  int v18; // [esp+1Ch] [ebp-38h]
  int v19; // [esp+20h] [ebp-34h]
  void *NearestSupportedScaleFactor; // [esp+24h] [ebp-30h] BYREF
  void *v21[10]; // [esp+28h] [ebp-2Ch] BYREF
  int v22; // [esp+50h] [ebp-4h]
  void *retaddr; // [esp+58h] [ebp+4h]

  v19 = a1;
  v4 = (void *)(*(int (__thiscall **)(_DWORD, int, void **))(*(_DWORD *)a2 + 116))(
                 *(_DWORD *)(*(_DWORD *)a2 + 116),
                 a2,
                 &NearestSupportedScaleFactor);
  v5 = v4;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      61,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
      v4,
      v12,
      v13,
      v14);
    return v5;
  }
  NearestSupportedScaleFactor = (void *)BadgeWindowUtils::GetNearestSupportedScaleFactor((int)NearestSupportedScaleFactor);
  if ( (a4 & 1) != 0 )
  {
    v15 = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v15);
    v22 = 0;
    v7 = (void *)BadgeWindowPositionCache::UpdateOrCreatePersistedBadgeWindowPosition<Microsoft::WRL::ComPtr<IApplicationView>>(
                   v19 + 44,
                   &v15,
                   (int)a3,
                   (int)NearestSupportedScaleFactor);
    if ( (int)v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
        v7,
        v12,
        v13,
        v14);
    v22 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
  }
  if ( (a4 & 2) != 0 )
  {
    lpsz = 0;
    cchLength = 0;
    v18 = 0;
    v22 = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpsz);
    cchLength = -1;
    v18 = -1;
    v8 = (void *)(*(int (__thiscall **)(_DWORD, int, LPWSTR *))(*(_DWORD *)a2 + 68))(
                   *(_DWORD *)(*(_DWORD *)a2 + 68),
                   a2,
                   &lpsz);
    v5 = v8;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        76,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
        v8,
        v12,
        v13,
        v14);
LABEL_20:
      v22 = -1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpsz);
      return v5;
    }
    v9 = cchLength;
    if ( cchLength == -1 )
    {
      if ( lpsz )
        v9 = wcslen((const unsigned __int16 *)lpsz);
      else
        v9 = 0;
      cchLength = v9;
    }
    CharLowerBuffW(lpsz, v9);
    std::wstring::wstring(v21);
    LOBYTE(v22) = 3;
    v10 = std::char_traits<unsigned short>::length(lpsz);
    std::wstring::assign(v21, a2, lpsz, v10);
    v22 = 2;
    v11 = (void *)BadgeWindowPositionCache::UpdateOrCreatePersistedBadgeWindowPosition<std::wstring>(
                    v19 + 12,
                    v21,
                    a3,
                    NearestSupportedScaleFactor);
    v5 = v11;
    if ( (int)v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        85,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
        v11,
        v12,
        v13,
        v14);
      LOBYTE(v22) = 1;
      std::wstring::_Tidy(v21, a2, 1, 0);
      goto LABEL_20;
    }
    LOBYTE(v22) = 1;
    std::wstring::_Tidy(v21, a2, 1, 0);
    v22 = -1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpsz);
  }
  return 0;
}
