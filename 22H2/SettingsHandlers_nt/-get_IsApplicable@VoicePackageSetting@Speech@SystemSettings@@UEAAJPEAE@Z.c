/*
 * XREFs of ?get_IsApplicable@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z @ 0x1800D1C00
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPackageState@AddVoicesSingleton@Speech@SystemSettings@@AEAA?AW4PayloadState@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C43EC (-GetPackageState@AddVoicesSingleton@Speech@SystemSettings@@AEAA-AW4PayloadState@@AEBV-$basic_str.c)
 */

__int64 __fastcall SystemSettings::Speech::VoicePackageSetting::get_IsApplicable(
        SystemSettings::Speech::VoicePackageSetting *this,
        unsigned __int8 *a2)
{
  int PackageState; // eax

  *a2 = 1;
  PackageState = SystemSettings::Speech::AddVoicesSingleton::GetPackageState((__int64)this, (_QWORD *)this + 32);
  if ( ((PackageState - 1) & 0xFFFFFFFC) == 0 && PackageState != 2 )
    *a2 = 0;
  return 0LL;
}
