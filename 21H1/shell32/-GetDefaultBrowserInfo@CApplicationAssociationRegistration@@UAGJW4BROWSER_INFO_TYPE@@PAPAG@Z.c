/*
 * XREFs of ?GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UAGJW4BROWSER_INFO_TYPE@@PAPAG@Z @ 0x6996CE30
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QAEJXZ @ 0x698FCBFD (-EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QAEJXZ.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YGJAAY11CH@GPAPAG@Z @ 0x698FCF39 (-GetDefaultBrowserProgIdsAndAppId@@YGJAAY11CH@GPAPAG@Z.c)
 *     _McTemplateU0z_EtwEventWriteTransfer@12 @ 0x69906DFD (_McTemplateU0z_EtwEventWriteTransfer@12.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetDefaultBrowserCommand@@YGJPAPAG@Z @ 0x69C1A89A (-GetDefaultBrowserCommand@@YGJPAPAG@Z.c)
 *     ?GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QAEJPAPAG@Z @ 0x69C1A96B (-GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QAEJPAPAG@Z.c)
 */

int __thiscall CApplicationAssociationRegistration::GetDefaultBrowserInfo(
        CBrowserRegistryCache *this,
        int a2,
        int a3,
        char **a4)
{
  int IsTheDefault; // eax
  CBrowserRegistryCache *v5; // ecx
  int v6; // esi
  unsigned __int16 **v9; // [esp+0h] [ebp-ACh]
  _WORD v10[78]; // [esp+Ch] [ebp-A0h] BYREF

  *a4 = 0;
  IsTheDefault = CBrowserRegistryCache::EnsureSingleBrowserIsTheDefault(this);
  v6 = IsTheDefault;
  if ( IsTheDefault < 0 )
  {
    if ( IsTheDefault == -2147483638 )
    {
      v6 = _AllocStringWorker<CTCoAllocPolicy>(&pszSubIdList, 0, (int)v5, a4);
      if ( v6 >= 0 )
        return 1;
    }
  }
  else
  {
    if ( byte_69D46944 < 0 )
      McTemplateU0z_EtwEventWriteTransfer(L"Querying default browser info");
    if ( a3 )
    {
      if ( a3 == 1 )
      {
        return GetDefaultBrowserCommand(v9);
      }
      else
      {
        if ( a3 != 2 )
          return v6;
        return CBrowserRegistryCache::GetDefaultBrowserRegisteredAppName(v5, (unsigned __int16 **)a4);
      }
    }
    else
    {
      *a4 = 0;
      return GetDefaultBrowserProgIdsAndAppId(v10, a4);
    }
  }
  return v6;
}
