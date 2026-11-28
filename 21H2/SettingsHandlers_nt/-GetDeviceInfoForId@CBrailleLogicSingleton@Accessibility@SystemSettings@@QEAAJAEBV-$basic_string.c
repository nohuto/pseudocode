/*
 * XREFs of ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x180029064
 * Callers:
 *     ?UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180028B74 (-UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$b.c)
 *     ?GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002B450 (-GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PE.c)
 *     ?CreateInstance@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEAV123@@Z @ 0x18002CC9C (-CreateInstance@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@SAJAEBV-$basic_string@.c)
 *     ?get_IsApplicable@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x18002CF10 (-get_IsApplicable@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetProperty@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002D0E0 (-GetProperty@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 *     ?SetProperty@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18002D470 (-SetProperty@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 *     ?Invoke@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18002D7A0 (-Invoke@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180032B30 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  char *i; // rbx
  char *v5; // rax
  char *v6; // r9
  __int64 v7; // r8
  signed __int64 v8; // r9
  unsigned __int16 v9; // r10
  int v10; // eax
  __int64 result; // rax
  const char *v12; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  for ( i = (char *)xmmword_180346970; i != *(&xmmword_180346970 + 1); i += 128 )
  {
    v5 = (char *)a2;
    if ( *(_QWORD *)(a2 + 24) >= 8uLL )
      v5 = *(char **)a2;
    v6 = i;
    if ( *((_QWORD *)i + 3) >= 8uLL )
      v6 = *(char **)i;
    v7 = *((_QWORD *)i + 2);
    if ( v7 == *(_QWORD *)(a2 + 16) )
    {
      if ( v7 )
      {
        v8 = v6 - v5;
        while ( 1 )
        {
          v9 = *(_WORD *)&v5[v8];
          if ( v9 != *(_WORD *)v5 )
            break;
          v5 += 2;
          if ( !--v7 )
            goto LABEL_11;
        }
        v10 = v9 < *(_WORD *)v5 ? -1 : 1;
      }
      else
      {
LABEL_11:
        v10 = 0;
      }
      if ( !v10 )
        break;
    }
  }
  if ( i == *(&xmmword_180346970 + 1) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x57A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  else
  {
    try
    {
      std::wstring::operator=((void *)a3, i);
      std::wstring::operator=((void *)(a3 + 32), i + 32);
      std::wstring::operator=((void *)(a3 + 64), i + 64);
      std::wstring::operator=((void *)(a3 + 96), i + 96);
      result = 0LL;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x57F,
                             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                             v12);
    }
  }
  return result;
}
