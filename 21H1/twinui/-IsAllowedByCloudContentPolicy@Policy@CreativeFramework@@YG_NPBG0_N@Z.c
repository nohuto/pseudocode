/*
 * XREFs of ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YG_NPBG0_N@Z @ 0x103EEB27
 * Callers:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YG_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PAW4412@@Z @ 0x103F2E30 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YG_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 *     ?IsPolicyAllowed@Policy@CreativeFramework@@YG_NW4ContentDeliveryPolicy@12@@Z @ 0x103F2E65 (-IsPolicyAllowed@Policy@CreativeFramework@@YG_NW4ContentDeliveryPolicy@12@@Z.c)
 * Callees:
 *     ?GetGroupPolicyDWORD@Policy@CreativeFramework@@YGKPBG0_N@Z @ 0x103EEAB7 (-GetGroupPolicyDWORD@Policy@CreativeFramework@@YGKPBG0_N@Z.c)
 *     ?GetMDMPolicyInt@Policy@CreativeFramework@@YGHPBG0@Z @ 0x103EEAF6 (-GetMDMPolicyInt@Policy@CreativeFramework@@YGHPBG0@Z.c)
 *     ?IsMDMPolicyConfigured@Policy@CreativeFramework@@YG_NPBG0@Z @ 0x103F2DF9 (-IsMDMPolicyConfigured@Policy@CreativeFramework@@YG_NPBG0@Z.c)
 */

bool __userpurge CreativeFramework::Policy::IsAllowedByCloudContentPolicy@<al>(
        const WCHAR *a1@<edx>,
        int a2@<ecx>,
        CreativeFramework::Policy *this,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        bool a6)
{
  CreativeFramework::Policy *v9; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v10; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v11; // [esp+4h] [ebp-8h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-8h]
  const unsigned __int16 *v13; // [esp+8h] [ebp-4h]
  bool v14; // [esp+8h] [ebp-4h]

  if ( CreativeFramework::Policy::IsMDMPolicyConfigured(v9, v11, v13) )
    return (int)CreativeFramework::Policy::GetMDMPolicyInt((int)L"Experience", a2) > 0;
  else
    return CreativeFramework::Policy::GetGroupPolicyDWORD(
             a1,
             (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\CloudContent",
             this,
             v10,
             v12,
             v14) == 0;
}
