/*
 * XREFs of ?GetPhysicalPersistedOffsetForView@BadgeWindowPositionCache@@UAGJPAUIApplicationView@@ABUWindowPosition@BadgeWindowUtils@@PAI@Z @ 0x1023F9D0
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
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@$0A@@std@@@std@@QAE?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@std@@@std@@@2@ABV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z @ 0x102402DC (-lower_bound@-$_Hash@V-$_Umap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadg.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@$0A@@std@@@std@@QAE?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@std@@@std@@@2@ABV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x10240354 (-lower_bound@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 */

int __stdcall BadgeWindowPositionCache::GetPhysicalPersistedOffsetForView(
        BadgeWindowPositionCache *this,
        struct IApplicationView *a2,
        const struct BadgeWindowUtils::WindowPosition *a3,
        unsigned int *a4)
{
  void *v4; // eax
  int v5; // esi
  unsigned int v6; // ecx
  int v7; // eax
  BadgeWindowPositionCache *v8; // esi
  unsigned int v10; // [esp+0h] [ebp-58h]
  const char *v11; // [esp+4h] [ebp-54h]
  int v12; // [esp+8h] [ebp-50h]
  int v13; // [esp+10h] [ebp-48h] BYREF
  const struct BadgeWindowUtils::WindowPosition *v14; // [esp+14h] [ebp-44h]
  struct IApplicationView *v15; // [esp+18h] [ebp-40h] BYREF
  LPWSTR lpsz; // [esp+1Ch] [ebp-3Ch] BYREF
  DWORD cchLength; // [esp+20h] [ebp-38h]
  int v18; // [esp+24h] [ebp-34h]
  BadgeWindowPositionCache *v19; // [esp+28h] [ebp-30h] BYREF
  void *v20[10]; // [esp+2Ch] [ebp-2Ch] BYREF
  int v21; // [esp+54h] [ebp-4h]
  int retaddr; // [esp+5Ch] [ebp+4h]

  v19 = this;
  v14 = a3;
  *a4 = 0;
  v15 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v15);
  v21 = 0;
  std::_Hash<std::_Umap_traits<Microsoft::WRL::ComPtr<IApplicationView>,BadgeWindowPositionCache::PersistedBadgePosition,std::_Uhash_compare<Microsoft::WRL::ComPtr<IApplicationView>,std::hash<Microsoft::WRL::ComPtr<IApplicationView>>,std::equal_to<Microsoft::WRL::ComPtr<IApplicationView>>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>,0>>::lower_bound(
    (char *)this + 44,
    &v13,
    &v15);
  v21 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
  if ( v13 != *((_DWORD *)this + 11) )
  {
    *a4 = MulDiv(*(_DWORD *)(v13 + 16), *((_DWORD *)v14 + 4), *(_DWORD *)(v13 + 12));
    return 0;
  }
  lpsz = 0;
  cchLength = 0;
  v18 = 0;
  v21 = 1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpsz);
  cchLength = -1;
  v18 = -1;
  v4 = (void *)(*(int (__thiscall **)(_DWORD, struct IApplicationView *, LPWSTR *))(*(_DWORD *)a2 + 68))(
                 *(_DWORD *)(*(_DWORD *)a2 + 68),
                 a2,
                 &lpsz);
  v5 = (int)v4;
  if ( (int)v4 >= 0 )
  {
    v6 = cchLength;
    if ( cchLength == -1 )
    {
      if ( lpsz )
        v6 = wcslen((const unsigned __int16 *)lpsz);
      else
        v6 = 0;
      cchLength = v6;
    }
    CharLowerBuffW(lpsz, v6);
    std::wstring::wstring(v20);
    LOBYTE(v21) = 3;
    v7 = std::char_traits<unsigned short>::length(lpsz);
    std::wstring::assign(v20, (int)a4, lpsz, v7);
    v21 = 2;
    v8 = v19;
    std::_Hash<std::_Umap_traits<std::wstring,BadgeWindowPositionCache::PersistedBadgePosition,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,BadgeWindowPositionCache::PersistedBadgePosition>>,0>>::lower_bound(
      &v19,
      v20);
    if ( v19 != *((BadgeWindowPositionCache **)v8 + 3) )
    {
      *a4 = MulDiv(*((_DWORD *)v19 + 9), *((_DWORD *)v14 + 4), *((_DWORD *)v19 + 8));
      LOBYTE(v21) = 1;
      std::wstring::_Tidy(v20, (int)a4, 1, 0);
      v21 = -1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpsz);
      return 0;
    }
    LOBYTE(v21) = 1;
    std::wstring::_Tidy(v20, (int)a4, 1, 0);
    v5 = -2147023728;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      108,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
      v4,
      v10,
      v11,
      v12);
  }
  v21 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpsz);
  return v5;
}
