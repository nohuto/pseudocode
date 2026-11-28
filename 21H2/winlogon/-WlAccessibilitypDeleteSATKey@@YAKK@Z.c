/*
 * XREFs of ?WlAccessibilitypDeleteSATKey@@YAKK@Z @ 0x14002702C
 * Callers:
 *     ?WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400273EC (-WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z @ 0x140025780 (-WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z.c)
 *     ?SafeRegDeleteTree@@YAJPEAUHKEY__@@PEBG@Z @ 0x14003D37C (-SafeRegDeleteTree@@YAJPEAUHKEY__@@PEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1291568443@@@details@wil@@QEAA_NXZ @ 0x14003D664 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_1291568443@@@details@wil@@QEAA_NX.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 */

__int64 __fastcall WlAccessibilitypDeleteSATKey(unsigned int a1)
{
  __int64 result; // rax
  char IsEnabled; // al
  HKEY v3; // rcx
  WCHAR *v4; // rbx
  LSTATUS v5; // eax
  unsigned __int32 v6; // edi
  HANDLE ProcessHeap; // rax
  LPCWSTR lpSubKey; // [rsp+38h] [rbp+10h] BYREF

  lpSubKey = 0LL;
  result = WlAccessibilitypConstructSATKeyName(a1, (unsigned __int16 **)&lpSubKey);
  if ( !(_DWORD)result )
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_1291568443>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_1291568443>::GetImpl'::`2'::impl);
    v4 = (WCHAR *)lpSubKey;
    if ( IsEnabled )
      v5 = SafeRegDeleteTree(v3, (const unsigned __int16 *)lpSubKey);
    else
      v5 = RegDeleteTreeW(HKEY_LOCAL_MACHINE, lpSubKey);
    v6 = 0;
    if ( v5 != 2 )
      v6 = v5;
    if ( v6
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_aec3986f4a593db2d13693a6c398e668_Traceguids, v6);
    }
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v4);
    return v6;
  }
  return result;
}
