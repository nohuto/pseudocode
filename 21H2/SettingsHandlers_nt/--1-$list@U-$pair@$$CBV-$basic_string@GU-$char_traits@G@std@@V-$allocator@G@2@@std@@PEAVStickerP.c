/*
 * XREFs of ??1?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@@2@@std@@QEAA@XZ @ 0x180031448
 * Callers:
 *     __anonymous_namespace_::ListCompatibleDrivers_::_1_::dtor$18 @ 0x18022D1A7 (__anonymous_namespace_--ListCompatibleDrivers_--_1_--dtor$18.c)
 *     _SystemSettings::DataModel::StickerPackageHelper::StickerPackageHelper_::_1_::dtor$4 @ 0x1802365EA (_SystemSettings--DataModel--StickerPackageHelper--StickerPackageHelper_--_1_--dtor$4.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::list<std::pair<std::wstring const,SystemSettings::DataModel::StickerPackageItem *>>::~list<std::pair<std::wstring const,SystemSettings::DataModel::StickerPackageItem *>>(
        void **a1)
{
  void **v1; // rdx
  char **v3; // rdi
  char *v4; // rbx

  v1 = (void **)*a1;
  **((_QWORD **)*a1 + 1) = 0LL;
  v3 = (char **)*v1;
  if ( *v1 )
  {
    do
    {
      v4 = *v3;
      std::wstring::~wstring(v3 + 2);
      operator delete(v3);
      v3 = (char **)v4;
    }
    while ( v4 );
  }
  operator delete(*a1);
}
