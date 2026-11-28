/*
 * XREFs of ??_GCNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800696C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18006CBB0 (--1CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CNarratorAudioChannelSetting *__fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CNarratorAudioChannelSetting *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorAudioChannelSetting::~CNarratorAudioChannelSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
