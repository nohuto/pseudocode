/*
 * XREFs of ??_GJapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E64E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E651C (--1JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription *__fastcall SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription::`scalar deleting destructor'(
        SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription *this,
        char a2)
{
  SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription::~JapaneseIme_NewImeSettingDescription(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
