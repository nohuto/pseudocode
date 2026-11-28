/*
 * XREFs of ?WilApiImpl_GetFeatureVariant@details@wil@@YGIIW4FEATURE_CHANGE_TIME@@PAIPAH2@Z @ 0x1012B690
 * Callers:
 *     <none>
 * Callees:
 *     ?IsFeatureConfigured@details@wil@@YG_NPAUwil_FeatureState@@I_NW4wil_FeatureStore@@PAH@Z @ 0x1012B29C (-IsFeatureConfigured@details@wil@@YG_NPAUwil_FeatureState@@I_NW4wil_FeatureStore@@PAH@Z.c)
 */

int __stdcall wil::details::WilApiImpl_GetFeatureVariant(
        wil::details *this,
        unsigned int a2,
        _DWORD *a3,
        unsigned int *a4,
        int *a5,
        int *a6)
{
  bool IsFeatureConfigured; // al
  bool v7; // zf
  int result; // eax
  _DWORD v9[6]; // [esp+0h] [ebp-1Ch] BYREF
  int v10; // [esp+18h] [ebp-4h]

  if ( (a2 & 0xFFFFFF7F) == 3 || (LOBYTE(v10) = 0, (a2 & 0xFFFFFF7F) == 2) )
    LOBYTE(v10) = 1;
  memset(v9, 0, sizeof(v9));
  IsFeatureConfigured = wil::details::IsFeatureConfigured((int)v9, (int)this, v10, (a2 >> 7) & 1, (int)a5);
  *a4 = v9[4];
  if ( IsFeatureConfigured )
  {
    v7 = v9[2] == 0;
    *a3 = v9[3];
    result = LOBYTE(v9[1]);
    if ( !v7 )
      result = LOBYTE(v9[1]) | 0x100;
    if ( v9[5] )
      return result | 0x80;
  }
  else
  {
    *a3 = 0;
    return 0;
  }
  return result;
}
