/*
 * XREFs of ?GetDeleteFlags@StickerPackageHelper@DataModel@SystemSettings@@QEAAJAEAPEAUHSTRING__@@PEA_N@Z @ 0x1800BA870
 * Callers:
 *     ?SetProperty@CStickerGallery@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800B7ED0 (-SetProperty@CStickerGallery@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?find@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800BA95C (-find@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAV.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::DataModel::StickerPackageHelper::GetDeleteFlags(
        SystemSettings::DataModel::StickerPackageHelper *this,
        HSTRING *a2,
        bool *a3)
{
  WCHAR *StringRawBuffer; // rax
  __int64 v5; // r8
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  char *v8[2]; // [rsp+28h] [rbp-30h] BYREF
  __m128i si128; // [rsp+38h] [rbp-20h]

  *a3 = 0;
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(*a2, 0LL);
  LOWORD(v8[0]) = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  std::wstring::assign(v8, StringRawBuffer, v5);
  std::_Hash<std::_Umap_traits<std::wstring,SystemSettings::DataModel::StickerPackageItem *,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,SystemSettings::DataModel::StickerPackageItem *>>,0>>::find(
    &dword_180345D20,
    &v7,
    v8);
  if ( v7 != qword_180345D28 && *(_BYTE *)(*(_QWORD *)(v7 + 48) + 280LL) )
    *a3 = 1;
  std::wstring::~wstring(v8);
  return 0LL;
}
