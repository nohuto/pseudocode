/*
 * XREFs of ?_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x18009E768
 * Callers:
 *     ?get_Description@CDirectAccessMultisiteStatus@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800918C0 (-get_Description@CDirectAccessMultisiteStatus@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@.c)
 *     ?get_IsApplicable@CDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180091AF0 (-get_IsApplicable@CDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180091C80 (-get_IsApplicable@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x180091D10 (-GetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@.c)
 *     ?GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z @ 0x18009E20C (-GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z.c)
 * Callees:
 *     ?_GetWmiService@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAUIWbemServices@@@Z @ 0x18009EAD8 (-_GetWmiService@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAUIWbemServices@@@Z.c)
 *     ?_GetOverrideAllowed@CDirectAccessListener@DataModel@SystemSettings@@AEBAJQEAUIWbemServices@@PEA_N@Z @ 0x18009EC08 (-_GetOverrideAllowed@CDirectAccessListener@DataModel@SystemSettings@@AEBAJQEAUIWbemServices@@PEA.c)
 *     ?_PopulateSiteList@CDirectAccessListener@DataModel@SystemSettings@@AEAAJQEAUIWbemServices@@@Z @ 0x18009ED50 (-_PopulateSiteList@CDirectAccessListener@DataModel@SystemSettings@@AEAAJQEAUIWbemServices@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::_LoadMultisiteData(
        SystemSettings::DataModel::CDirectAccessListener *this)
{
  int WmiService; // edi
  SystemSettings::DataModel::CDirectAccessListener *v3; // rcx
  struct IWbemServices *v4; // rbx
  bool v6; // [rsp+30h] [rbp+8h] BYREF
  struct IWbemServices *v7; // [rsp+38h] [rbp+10h] BYREF

  WmiService = 0;
  if ( !*((_BYTE *)this + 204) )
  {
    v7 = 0LL;
    WmiService = SystemSettings::DataModel::CDirectAccessListener::_GetWmiService(this, &v7);
    v4 = v7;
    if ( WmiService >= 0 )
    {
      WmiService = SystemSettings::DataModel::CDirectAccessListener::_GetOverrideAllowed(v3, v7, &v6);
      if ( WmiService >= 0 )
      {
        WmiService = SystemSettings::DataModel::CDirectAccessListener::_PopulateSiteList(this, v4);
        if ( WmiService >= 0 )
        {
          *((_BYTE *)this + 204) = 1;
          if ( *((_QWORD *)this + 29) )
            *((_DWORD *)this + 52) = v6 + 1;
          else
            *((_DWORD *)this + 52) = 0;
        }
      }
    }
    if ( v4 )
      ((void (__fastcall *)(struct IWbemServices *))v4->lpVtbl->Release)(v4);
  }
  return (unsigned int)WmiService;
}
