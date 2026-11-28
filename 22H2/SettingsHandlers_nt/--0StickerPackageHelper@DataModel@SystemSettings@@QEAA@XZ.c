/*
 * XREFs of ??0StickerPackageHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800BA4F8
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_stickerPackageHelperSingleton__ @ 0x180006530 (SystemSettings--DataModel--_dynamic_initializer_for__g_stickerPackageHelperSingleton__.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall SystemSettings::DataModel::StickerPackageHelper::StickerPackageHelper(
        SystemSettings::DataModel::StickerPackageHelper *this)
{
  _QWORD *v1; // rbx
  __int64 v2; // rdx

  SystemSettings::DataModel::g_stickerPackageHelperSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  dword_180345C78 = 0;
  qword_180345C80 = 0LL;
  word_180345C98 = 0;
  byte_180345C9A = 0;
  InitializeCriticalSectionEx(&stru_180345CA0, 0, 0);
  dword_180345CC8 = 0;
  InitializeCriticalSectionEx(&stru_180345CD0, 0, 0);
  qword_180345CF8 = 0LL;
  byte_180345D00 = 0;
  qword_180345D08 = 0LL;
  dword_180345D10 = -2147418113;
  qword_180345C90 = (__int64)&qword_180345C88;
  qword_180345C88 = (__int64)&qword_180345C88;
  SystemSettings::DataModel::g_stickerPackageHelperSingleton = (__int64)&SystemSettings::DataModel::StickerPackageHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::StickerGalleryOperation>'};
  qword_180345D18 = (__int64)&SystemSettings::DataModel::StickerPackageHelper::`vftable'{for `SystemSettings::DataModel::IKeyboardStickerCallback'};
  dword_180345D20 = 0;
  qword_180345D28 = 0LL;
  qword_180345D30 = 0LL;
  v1 = operator new(0x38uLL);
  *v1 = v1;
  v1[1] = v1;
  qword_180345D28 = (__int64)v1;
  qword_180345D38 = 0LL;
  xmmword_180345D40 = 0LL;
  qword_180345D38 = (__int64)operator new(0x80uLL);
  v2 = qword_180345D38 + 128;
  *((_QWORD *)&xmmword_180345D40 + 1) = qword_180345D38 + 128;
  memset64((void *)qword_180345D38, (unsigned __int64)v1, 0x10uLL);
  *(_QWORD *)&xmmword_180345D40 = v2;
  qword_180345D50 = 7LL;
  qword_180345D58 = 8LL;
  dword_180345D20 = LODWORD(FLOAT_1_0);
  xmmword_180345D60 = 0LL;
  qword_180345D70 = 0LL;
  qword_180345D78 = 0LL;
  word_180345D80 = 0;
  qword_180345D88 = 0LL;
  qword_180345D90 = 0LL;
  xmmword_180345D98 = 0LL;
  qword_180345DA8 = 0LL;
  dword_180345DB0 = 0;
  qword_180345DB8 = 0LL;
  qword_180345DC0 = 0LL;
  return &SystemSettings::DataModel::g_stickerPackageHelperSingleton;
}
