/*
 * XREFs of ?GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z @ 0x1800BF890
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x180041DC0 (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x1800C02B0 (McTemplateU0z_EtwEventWriteTransfer.c)
 *     ?EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ @ 0x1800C2E58 (-EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?GetDefaultBrowserCommand@@YAJPEAPEAG@Z @ 0x18046C9C8 (-GetDefaultBrowserCommand@@YAJPEAPEAG@Z.c)
 *     ?GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z @ 0x18046CAEC (-GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::GetDefaultBrowserInfo(
        CBrowserRegistryCache *a1,
        int a2,
        char **a3)
{
  int IsTheDefault; // eax
  __int64 v6; // rdx
  CBrowserRegistryCache *v7; // rcx
  int v8; // ebx
  int v11; // edi
  __int64 v12; // [rsp+20h] [rbp-C8h]
  unsigned __int16 v13[2][39]; // [rsp+30h] [rbp-B8h] BYREF

  *a3 = 0LL;
  IsTheDefault = CBrowserRegistryCache::EnsureSingleBrowserIsTheDefault(a1);
  v8 = IsTheDefault;
  if ( IsTheDefault < 0 )
  {
    if ( IsTheDefault == -2147483638 )
    {
      v8 = _AllocStringWorker<CTCoAllocPolicy>((__int64)v7, v6, &pszStart, 0LL, v12, a3);
      if ( v8 >= 0 )
        return 1;
    }
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
      McTemplateU0z_EtwEventWriteTransfer(v7, &AppDefaults_Info, L"Querying default browser info");
    if ( a2 )
    {
      v11 = a2 - 1;
      if ( v11 )
      {
        if ( v11 != 1 )
          return (unsigned int)v8;
        return (unsigned int)CBrowserRegistryCache::GetDefaultBrowserRegisteredAppName(v7, (unsigned __int16 **)a3);
      }
      else
      {
        return (unsigned int)GetDefaultBrowserCommand((unsigned __int16 **)a3);
      }
    }
    else
    {
      *a3 = 0LL;
      return (unsigned int)GetDefaultBrowserProgIdsAndAppId((unsigned __int16 (*)[2][39])v13, (unsigned __int16 **)a3);
    }
  }
  return (unsigned int)v8;
}
