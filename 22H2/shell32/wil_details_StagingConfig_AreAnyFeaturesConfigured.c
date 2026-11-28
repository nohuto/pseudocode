/*
 * XREFs of wil_details_StagingConfig_AreAnyFeaturesConfigured @ 0x180120960
 * Callers:
 *     wil_StagingConfig_QueryFeatureState @ 0x180120420 (wil_StagingConfig_QueryFeatureState.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     wil_details_StagingConfig_EnumerateFeatures @ 0x1801209C4 (wil_details_StagingConfig_EnumerateFeatures.c)
 */

__int64 __fastcall wil_details_StagingConfig_AreAnyFeaturesConfigured(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v5 = 0;
  wil_details_StagingConfig_EnumerateFeatures(a1, a2, &v5);
  if ( v5 || *(_WORD *)(*(_QWORD *)(a1 + 24) + 6LL) )
    return 1;
  return v2;
}
