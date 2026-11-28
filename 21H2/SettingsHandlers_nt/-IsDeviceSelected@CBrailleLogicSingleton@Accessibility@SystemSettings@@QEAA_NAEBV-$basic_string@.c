/*
 * XREFs of ?IsDeviceSelected@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180028FF8
 * Callers:
 *     ?GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002B450 (-GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PE.c)
 *     ?get_IsEnabled@CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x18002CBF0 (-get_IsEnabled@CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?Invoke@CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18002CC50 (-Invoke@CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::IsDeviceSelected(__int64 a1, __int64 a2)
{
  char *v2; // rax
  __int64 *v3; // r9
  __int64 v4; // r8
  char v5; // cl
  signed __int64 v6; // r9
  unsigned __int16 v7; // dx
  int v8; // eax

  v2 = (char *)a2;
  if ( *(_QWORD *)(a2 + 24) >= 8uLL )
    v2 = *(char **)a2;
  v3 = &qword_180346950;
  v4 = qword_180346960;
  if ( (unsigned __int64)qword_180346968 >= 8 )
    v3 = (__int64 *)qword_180346950;
  if ( qword_180346960 != *(_QWORD *)(a2 + 16) )
    return 0;
  v5 = 1;
  if ( qword_180346960 )
  {
    v6 = (char *)v3 - v2;
    while ( 1 )
    {
      v7 = *(_WORD *)&v2[v6];
      if ( v7 != *(_WORD *)v2 )
        break;
      v2 += 2;
      if ( !--v4 )
        goto LABEL_10;
    }
    v8 = v7 < *(_WORD *)v2 ? -1 : 1;
  }
  else
  {
LABEL_10:
    v8 = 0;
  }
  if ( v8 )
    return 0;
  return v5;
}
