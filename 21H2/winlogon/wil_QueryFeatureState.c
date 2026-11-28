/*
 * XREFs of wil_QueryFeatureState @ 0x14003BBB4
 * Callers:
 *     ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x140026EE0 (-WilApiImpl_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_T.c)
 *     wil_details_GetCurrentFeatureEnabledState @ 0x140047FF4 (wil_details_GetCurrentFeatureEnabledState.c)
 * Callees:
 *     wil_RtlStagingConfig_QueryFeatureState @ 0x14003BC34 (wil_RtlStagingConfig_QueryFeatureState.c)
 *     wil_StagingConfig_QueryFeatureState @ 0x14003BDC4 (wil_StagingConfig_QueryFeatureState.c)
 */

__int64 __fastcall wil_QueryFeatureState(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5, _DWORD *a6)
{
  int v7; // edi
  int v8; // esi
  int v9; // ebp
  __int64 result; // rax

  v7 = a3;
  v8 = a2;
  v9 = a1;
  if ( a5 )
    *a5 = 0;
  *a6 = 1;
  result = wil_RtlStagingConfig_QueryFeatureState(a1, a2, a3, a5);
  if ( !(_DWORD)result )
    return wil_StagingConfig_QueryFeatureState(a4, v9, v8, v7, (__int64)a5);
  return result;
}
