/*
 * XREFs of ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YG_NW4Capability@123@@Z @ 0x69BD7A11
 * Callers:
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IAEXXZ @ 0x699126A5 (-_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IAEXXZ.c)
 *     ?IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YG_NW4Capability@123@@Z @ 0x69BD792B (-IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YG_NW4Capability@123@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$GetConditionOperationResult@M@DeviceCapabilitiesW@Internal@Windows@@YG_NMMW4tagCONDITION_OPERATION@@@Z @ 0x69BD6B4C (--$GetConditionOperationResult@M@DeviceCapabilitiesW@Internal@Windows@@YG_NMMW4tagCONDITION_OPER.c)
 *     ?IsScreenPresentMatchingSizeCondition@DeviceCapabilitiesW@Internal@Windows@@YG_NMW4tagCONDITION_OPERATION@@@Z @ 0x69BD79C0 (-IsScreenPresentMatchingSizeCondition@DeviceCapabilitiesW@Internal@Windows@@YG_NMW4tagCONDITION_.c)
 */

bool __thiscall Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(void *this)
{
  int v1; // ebx
  int *v2; // esi
  int v3; // edi
  unsigned int v4; // eax
  const unsigned __int16 *v6; // [esp+8h] [ebp-1Ch]
  unsigned int *v7; // [esp+Ch] [ebp-18h]
  float v8; // [esp+14h] [ebp-10h]
  float v9; // [esp+18h] [ebp-Ch]
  float v10; // [esp+18h] [ebp-Ch]
  unsigned int pvData; // [esp+1Ch] [ebp-8h] BYREF

  v1 = 0;
  v2 = &`Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::c_rgCapabilityToInchMap;
  v3 = 0;
  v4 = 0;
  while ( (void *)*v2 != this )
  {
    v4 += 20;
    ++v3;
    v2 += 5;
    if ( v4 >= 0x14 )
      return v1 == 1;
  }
  v8 = *((float *)v2 + 1);
  if ( *((_BYTE *)v2 + 12)
    && v2[4]
    && !`Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::s_rgCapabilityOverrideDoesNotExist[v3]
    && SHRegGetDWORD(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\DeviceCapabilities",
         HKEY_CURRENT_USER,
         (const WCHAR *)v2[4],
         &pvData,
         v6,
         v7) >= 0
    && pvData )
  {
    v9 = (float)pvData;
    v10 = v9 / 1000.0;
    v1 = ((unsigned __int8)Windows::Internal::DeviceCapabilitiesW::GetConditionOperationResult<float>(
                             (char *)v2[2],
                             v10,
                             v8) ^ 1)
       + 1;
  }
  else
  {
    `Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::s_rgCapabilityOverrideDoesNotExist[v3] = 1;
  }
  if ( !v1 )
    v1 = (Windows::Internal::DeviceCapabilitiesW::IsScreenPresentMatchingSizeCondition(
            (char *)v2[2],
            (Windows::Internal::DeviceCapabilitiesW *)LODWORD(v8),
            *(float *)&v6,
            (enum tagCONDITION_OPERATION)v7) == 0)
       + 1;
  return v1 == 1;
}
