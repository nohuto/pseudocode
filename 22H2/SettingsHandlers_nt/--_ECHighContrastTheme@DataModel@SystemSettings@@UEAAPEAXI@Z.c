/*
 * XREFs of ??_ECHighContrastTheme@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18005C0A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CHighContrastTheme@DataModel@SystemSettings@@UEAA@XZ @ 0x18005C0DC (--1CHighContrastTheme@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CHighContrastTheme *__fastcall SystemSettings::DataModel::CHighContrastTheme::`vector deleting destructor'(
        SystemSettings::DataModel::CHighContrastTheme *this,
        char a2)
{
  SystemSettings::DataModel::CHighContrastTheme::~CHighContrastTheme(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
