/*
 * XREFs of ??_EThemePreviewItemList@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180123FF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ThemePreviewItemList@Personalization@SystemSettings@@UEAA@XZ @ 0x18012402C (--1ThemePreviewItemList@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::Personalization::ThemePreviewItemList *__fastcall SystemSettings::Personalization::ThemePreviewItemList::`vector deleting destructor'(
        SystemSettings::Personalization::ThemePreviewItemList *this,
        char a2)
{
  SystemSettings::Personalization::ThemePreviewItemList::~ThemePreviewItemList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
