/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerThemeOptions@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18009D448
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerThemeOptions@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18009D358 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerThemeOptions.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800A6230 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerThemeOptions>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2)
{
  __int64 (__fastcall *v2)(__int64, _QWORD); // rax
  int v3; // ebx
  int v5; // edx
  unsigned int v6; // r8d
  char v7; // al
  __int64 v8; // rdx
  int v9; // ecx
  int v10; // eax
  int v11; // ecx
  int v12; // ecx
  _QWORD *result; // rax

  v2 = (__int64 (__fastcall *)(__int64, _QWORD))g_wil_details_internalGetFeatureEnabledState;
  v3 = 0;
  if ( g_wil_details_internalGetFeatureEnabledState
    || (v2 = (__int64 (__fastcall *)(__int64, _QWORD))g_wil_details_apiGetFeatureEnabledState) != 0LL )
  {
    v5 = v2(17512854LL, 0LL);
  }
  else
  {
    v5 = 0;
  }
  *a2 = 0LL;
  v6 = v5 & 0xFFFFFF3F;
  v7 = v5;
  v8 = (unsigned __int8)v5 & 0x80;
  v9 = v7 & 0x40 | (4 * (v6 & 3));
  v10 = 0;
  v11 = 8 * (v8 | (4 * v9));
  if ( v6 == 2 )
    v10 = 64;
  v12 = v10 | v11;
  *(_DWORD *)a2 = v12;
  if ( (v12 & 0x40) != 0 )
  {
    v3 = 1;
    LOBYTE(v8) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
      v8,
      0LL);
    v12 = *(_DWORD *)a2;
  }
  result = a2;
  *(_DWORD *)a2 = v3 | v12 & 0xFFFFFFFE;
  return result;
}
