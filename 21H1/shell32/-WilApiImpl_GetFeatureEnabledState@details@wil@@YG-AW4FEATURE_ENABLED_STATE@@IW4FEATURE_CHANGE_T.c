/*
 * XREFs of ?WilApiImpl_GetFeatureEnabledState@details@wil@@YG?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PAH@Z @ 0x69982D80
 * Callers:
 *     <none>
 * Callees:
 *     ?IsFeatureConfigured@details@wil@@YG_NPAUwil_FeatureState@@I_NW4wil_FeatureStore@@PAH@Z @ 0x699829F0 (-IsFeatureConfigured@details@wil@@YG_NPAUwil_FeatureState@@I_NW4wil_FeatureStore@@PAH@Z.c)
 */

int __stdcall wil::details::WilApiImpl_GetFeatureEnabledState(
        wil::details *this,
        unsigned int a2,
        enum FEATURE_CHANGE_TIME a3,
        int *a4)
{
  int v4; // ebx
  _DWORD v6[6]; // [esp+8h] [ebp-1Ch] BYREF
  int v7; // [esp+20h] [ebp-4h]

  v4 = 0;
  if ( (a2 & 0xFFFFFF7F) == 3 || (LOBYTE(v7) = 0, (a2 & 0xFFFFFF7F) == 2) )
    LOBYTE(v7) = 1;
  memset(v6, 0, sizeof(v6));
  if ( wil::details::IsFeatureConfigured((int)v6, (int)this, v7, (a2 >> 7) & 1, a3) )
    v4 = v6[0];
  if ( v6[4] )
    v4 |= 0x80u;
  if ( v6[5] )
    return v4 | 0x40;
  return v4;
}
