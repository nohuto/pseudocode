/*
 * XREFs of ??1StickerPackageHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x1800BB4FC
 * Callers:
 *     ??_EStickerPackageHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800BB4C0 (--_EStickerPackageHelper@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_stickerPackageHelperSingleton__ @ 0x180245C00 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_stickerPackageHelperSingleton__.c)
 * Callees:
 *     ??1?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180020A84 (--1-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_KV-$_U.c)
 *     ??1KeyboardStickerWrapper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800BBEA0 (--1KeyboardStickerWrapper@DataModel@SystemSettings@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::DataModel::StickerPackageHelper::~StickerPackageHelper(
        SystemSettings::DataModel::StickerPackageHelper *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::StickerPackageHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::StickerGalleryOperation>'};
  *((_QWORD *)this + 21) = &SystemSettings::DataModel::StickerPackageHelper::`vftable'{for `SystemSettings::DataModel::IKeyboardStickerCallback'};
  SystemSettings::DataModel::KeyboardStickerWrapper::~KeyboardStickerWrapper((SystemSettings::DataModel::StickerPackageHelper *)((char *)this + 240));
  std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::~_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>((__int64)this + 176);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
