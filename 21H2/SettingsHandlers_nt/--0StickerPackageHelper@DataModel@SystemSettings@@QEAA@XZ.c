/*
 * XREFs of ??0StickerPackageHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800BB2D8
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_stickerPackageHelperSingleton__ @ 0x180006530 (SystemSettings--DataModel--_dynamic_initializer_for__g_stickerPackageHelperSingleton__.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall SystemSettings::DataModel::StickerPackageHelper::StickerPackageHelper(
        SystemSettings::DataModel::StickerPackageHelper *this)
{
  _QWORD *v1; // rbx
  __int64 v2; // rdx

  SystemSettings::DataModel::g_stickerPackageHelperSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  dword_180347C78 = 0;
  qword_180347C80 = 0LL;
  word_180347C98 = 0;
  byte_180347C9A = 0;
  InitializeCriticalSectionEx(&stru_180347CA0, 0, 0);
  dword_180347CC8 = 0;
  InitializeCriticalSectionEx(&stru_180347CD0, 0, 0);
  qword_180347CF8 = 0LL;
  byte_180347D00 = 0;
  qword_180347D08 = 0LL;
  dword_180347D10 = -2147418113;
  qword_180347C90 = (__int64)&qword_180347C88;
  qword_180347C88 = (__int64)&qword_180347C88;
  SystemSettings::DataModel::g_stickerPackageHelperSingleton = (__int64)&SystemSettings::DataModel::StickerPackageHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::StickerGalleryOperation>'};
  qword_180347D18 = (__int64)&SystemSettings::DataModel::StickerPackageHelper::`vftable'{for `SystemSettings::DataModel::IKeyboardStickerCallback'};
  dword_180347D20 = 0;
  qword_180347D28 = 0LL;
  qword_180347D30 = 0LL;
  v1 = operator new(0x38uLL);
  *v1 = v1;
  v1[1] = v1;
  qword_180347D28 = (__int64)v1;
  qword_180347D38 = 0LL;
  xmmword_180347D40 = 0LL;
  qword_180347D38 = (__int64)operator new(0x80uLL);
  v2 = qword_180347D38 + 128;
  *((_QWORD *)&xmmword_180347D40 + 1) = qword_180347D38 + 128;
  memset64((void *)qword_180347D38, (unsigned __int64)v1, 0x10uLL);
  *(_QWORD *)&xmmword_180347D40 = v2;
  qword_180347D50 = 7LL;
  qword_180347D58 = 8LL;
  dword_180347D20 = LODWORD(FLOAT_1_0);
  xmmword_180347D60 = 0LL;
  qword_180347D70 = 0LL;
  qword_180347D78 = 0LL;
  word_180347D80 = 0;
  qword_180347D88 = 0LL;
  qword_180347D90 = 0LL;
  xmmword_180347D98 = 0LL;
  qword_180347DA8 = 0LL;
  dword_180347DB0 = 0;
  qword_180347DB8 = 0LL;
  qword_180347DC0 = 0LL;
  return &SystemSettings::DataModel::g_stickerPackageHelperSingleton;
}
