/*
 * XREFs of ?Initiate@VoicePackageInstallEventListener@Speech@SystemSettings@@UEAAJPEAUIEnumCbsUpdate@@PEAH@Z @ 0x1800D1960
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyInstalledVoicesListChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXXZ @ 0x1800C5CF8 (-NotifyInstalledVoicesListChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXXZ.c)
 *     ?NotifyVoiceInstallStatusChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@I@Z @ 0x1800C5D68 (-NotifyVoiceInstallStatusChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXAEBV-$basic_stri.c)
 */

__int64 __fastcall SystemSettings::Speech::VoicePackageInstallEventListener::Initiate(
        SystemSettings::Speech::VoicePackageInstallEventListener *this,
        struct IEnumCbsUpdate *a2,
        int *a3)
{
  char **v4; // rdi
  char **i; // rbx
  __int64 result; // rax

  *((_DWORD *)this + 5) = 0;
  v4 = (char **)*((_QWORD *)this + 4);
  for ( i = (char **)*((_QWORD *)this + 3); i != v4; i += 4 )
    SystemSettings::Speech::AddVoicesSingleton::NotifyVoiceInstallStatusChanged((__int64)this, i, 1LL);
  SystemSettings::Speech::AddVoicesSingleton::NotifyInstalledVoicesListChanged((SystemSettings::Speech::AddVoicesSingleton *)&SystemSettings::Speech::g_AddVoicesSingleton);
  result = 0LL;
  *a3 = 1;
  return result;
}
