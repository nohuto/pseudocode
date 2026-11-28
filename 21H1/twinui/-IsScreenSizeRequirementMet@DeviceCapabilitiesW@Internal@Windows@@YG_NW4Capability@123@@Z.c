/*
 * XREFs of ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YG_NW4Capability@123@@Z @ 0x10102531
 * Callers:
 *     ?GetShellModePreference@TabletModeController@@UAGJPAW4SHELLMODE_PREFERENCE@@@Z @ 0x10102460 (-GetShellModePreference@TabletModeController@@UAGJPAW4SHELLMODE_PREFERENCE@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ??$GetConditionOperationResult@M@DeviceCapabilitiesW@Internal@Windows@@YG_NMMW4tagCONDITION_OPERATION@@@Z @ 0x103B4510 (--$GetConditionOperationResult@M@DeviceCapabilitiesW@Internal@Windows@@YG_NMMW4tagCONDITION_OPER.c)
 *     ??$GetConditionOperationResult@N@DeviceCapabilitiesW@Internal@Windows@@YG_NNNW4tagCONDITION_OPERATION@@@Z @ 0x103B4549 (--$GetConditionOperationResult@N@DeviceCapabilitiesW@Internal@Windows@@YG_NNNW4tagCONDITION_OPER.c)
 */

bool __thiscall Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(void *this)
{
  int v1; // esi
  int v2; // ebx
  int *v3; // edi
  unsigned int v4; // eax
  bool v5; // zf
  const unsigned __int16 *v7; // [esp+14h] [ebp-20h]
  unsigned int *v8; // [esp+18h] [ebp-1Ch]
  double sizeInInches; // [esp+20h] [ebp-14h] BYREF
  float v10; // [esp+28h] [ebp-Ch]
  unsigned int pvData; // [esp+2Ch] [ebp-8h] BYREF
  float v12; // [esp+30h] [ebp-4h]

  v1 = 0;
  v2 = 0;
  v3 = &`Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::c_rgCapabilityToInchMap;
  v4 = 0;
  while ( (void *)*v3 != this )
  {
    v4 += 20;
    ++v2;
    v3 += 5;
    if ( v4 >= 0x14 )
      return v1 == 1;
  }
  v5 = *((_BYTE *)v3 + 12) == 0;
  v12 = *((float *)v3 + 1);
  if ( v5
    || !v3[4]
    || `Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::s_rgCapabilityOverrideDoesNotExist[v2]
    || SHRegGetDWORD(
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\DeviceCapabilities",
         HKEY_CURRENT_USER,
         (const WCHAR *)v3[4],
         &pvData,
         v7,
         v8) < 0
    || !pvData )
  {
    `Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::s_rgCapabilityOverrideDoesNotExist[v2] = 1;
  }
  else
  {
    v10 = (float)pvData;
    v10 = v10 / 1000.0;
    v1 = ((unsigned __int8)Windows::Internal::DeviceCapabilitiesW::GetConditionOperationResult<float>(v10, v12) ^ 1) + 1;
  }
  if ( !v1 )
  {
    if ( GetIntegratedDisplaySize(&sizeInInches) >= 0
      && (unsigned __int8)Windows::Internal::DeviceCapabilitiesW::GetConditionOperationResult<double>(sizeInInches, v12) )
    {
      v1 = 1;
    }
    else
    {
      v1 = 2;
    }
  }
  return v1 == 1;
}
