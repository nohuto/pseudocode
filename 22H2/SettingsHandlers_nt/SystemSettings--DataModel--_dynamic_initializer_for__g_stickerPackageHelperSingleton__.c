/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_stickerPackageHelperSingleton__ @ 0x180006530
 * Callers:
 *     <none>
 * Callees:
 *     ??0StickerPackageHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800BA4F8 (--0StickerPackageHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__g_stickerPackageHelperSingleton__(
        SystemSettings::DataModel::StickerPackageHelper *a1)
{
  SystemSettings::DataModel::StickerPackageHelper::StickerPackageHelper(a1);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_stickerPackageHelperSingleton__);
}
