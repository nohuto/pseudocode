/*
 * XREFs of ?GetVoicePackageLanguages@AddVoicesSingleton@Speech@SystemSettings@@QEAA?BV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@_N@Z @ 0x1800C4470
 * Callers:
 *     ?InstalledVoiceCollection@DownloadVoicesHelper@Speech@SystemSettings@@SAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x1800CF5BC (-InstalledVoiceCollection@DownloadVoicesHelper@Speech@SystemSettings@@SAJPEAV-$AgileObservableVe.c)
 *     ?DownloadableVoicesCollection@DownloadVoicesHelper@Speech@SystemSettings@@SAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CF6A0 (-DownloadableVoicesCollection@DownloadVoicesHelper@Speech@SystemSettings@@SAJPEAV-$AgileObservab.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Emplace_reallocate@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@AEBV21@@Z @ 0x1800379A4 (--$_Emplace_reallocate@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vecto.c)
 *     ?GetPackageState@AddVoicesSingleton@Speech@SystemSettings@@AEAA?AW4PayloadState@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C43EC (-GetPackageState@AddVoicesSingleton@Speech@SystemSettings@@AEAA-AW4PayloadState@@AEBV-$basic_str.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall SystemSettings::Speech::AddVoicesSingleton::GetVoicePackageLanguages(
        __int64 a1,
        __int64 *a2,
        char a3)
{
  _QWORD *v5; // rsi
  _QWORD *i; // rdi
  int PackageState; // eax

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v5 = (_QWORD *)xmmword_18033E5D0;
  for ( i = (_QWORD *)qword_18033E5C8; i != v5; i += 4 )
  {
    PackageState = SystemSettings::Speech::AddVoicesSingleton::GetPackageState(a1, i);
    if ( a3 )
    {
      if ( PackageState )
        continue;
    }
    else if ( !PackageState )
    {
      continue;
    }
    if ( a2[2] == a2[1] )
    {
      std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(a2, (_QWORD *)a2[1], (__int64)i);
    }
    else
    {
      std::wstring::wstring((_QWORD *)a2[1], (__int64)i);
      a2[1] += 32LL;
    }
  }
  return a2;
}
