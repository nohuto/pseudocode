/*
 * XREFs of ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z @ 0x140027280
 * Callers:
 *     ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z @ 0x140027190 (-WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     DeleteSecurityDescriptor @ 0x14001D140 (DeleteSecurityDescriptor.c)
 *     CreateSecurityDescriptor @ 0x14001DB20 (CreateSecurityDescriptor.c)
 *     __security_check_cookie @ 0x140038C00 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1313021241@@@details@wil@@QEAA_NXZ @ 0x14003D6A0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_1313021241@@@details@wil@@QEAA_NX.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 */

__int64 __fastcall WlAccessibilitypAclKeyForUser(HKEY hKey, void *a2)
{
  void *SecurityDescriptor; // rax
  void *v4; // rdi
  unsigned __int32 v5; // ebx
  CMachine *v6; // rcx
  __int64 v7; // rdx
  __int128 v9; // [rsp+28h] [rbp-40h] BYREF
  __int128 v10; // [rsp+38h] [rbp-30h]
  __int128 v11; // [rsp+48h] [rbp-20h]

  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  *(_QWORD *)&v9 = g_pSidSystem;
  DWORD2(v9) = 983103;
  BYTE12(v9) = 2;
  *(_QWORD *)&v10 = g_pSidAdmin;
  DWORD2(v10) = 983103;
  BYTE12(v10) = 2;
  *(_QWORD *)&v11 = a2;
  DWORD2(v11) = 196639;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_1313021241>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_1313021241>::GetImpl'::`2'::impl) )
    DWORD2(v11) = 196671;
  BYTE12(v11) = 2;
  SecurityDescriptor = CreateSecurityDescriptor((__int64)&v9, 3u);
  v4 = SecurityDescriptor;
  if ( SecurityDescriptor )
  {
    v5 = RegSetKeySecurity(hKey, 4u, SecurityDescriptor);
    if ( v5 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v7 = 12LL;
        goto LABEL_8;
      }
    }
    else
    {
      v5 = 0;
    }
  }
  else
  {
    v5 = 14;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 11LL;
LABEL_8:
      WPP_SF_D(*((_QWORD *)v6 + 2), v7, &WPP_aec3986f4a593db2d13693a6c398e668_Traceguids, v5);
    }
  }
  if ( v4 )
    DeleteSecurityDescriptor(v4);
  return v5;
}
