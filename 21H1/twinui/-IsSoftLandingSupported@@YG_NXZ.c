/*
 * XREFs of ?IsSoftLandingSupported@@YG_NXZ @ 0x103950B0
 * Callers:
 *     ?IsSoftLandingEnabled@@YG_N_N@Z @ 0x1039501E (-IsSoftLandingEnabled@@YG_N_N@Z.c)
 * Callees:
 *     ?IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@@YG_NPA_N@Z @ 0x10390D10 (-IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@.c)
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YG_N_N@Z @ 0x10390D57 (-IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YG_N_N@Z.c)
 *     ?RegGetSoftLandingDWORDWithDefault@@YGKPBGK@Z @ 0x1039552D (-RegGetSoftLandingDWORDWithDefault@@YGKPBGK@Z.c)
 */

bool __stdcall IsSoftLandingSupported()
{
  int SoftLandingDWORDWithDefault; // ecx
  const unsigned __int16 *v2; // [esp+0h] [ebp-8h]
  unsigned int v3; // [esp+4h] [ebp-4h] BYREF

  SoftLandingDWORDWithDefault = `IsSoftLandingSupported'::`2'::isSupported;
  if ( !`IsSoftLandingSupported'::`2'::isSupported )
  {
    SoftLandingDWORDWithDefault = RegGetSoftLandingDWORDWithDefault(v2, v3);
    `IsSoftLandingSupported'::`2'::isSupported = SoftLandingDWORDWithDefault;
    if ( !SoftLandingDWORDWithDefault )
    {
      if ( CreativeFramework::ContentDeliveryManagerDebugSettings::IsContentDeliveryAllowedOverrideInEffect((bool *)&v3 + 3) )
      {
        SoftLandingDWORDWithDefault = (HIBYTE(v3) == 0) + 1;
        `IsSoftLandingSupported'::`2'::isSupported = SoftLandingDWORDWithDefault;
      }
      else
      {
        SoftLandingDWORDWithDefault = `IsSoftLandingSupported'::`2'::isSupported;
      }
      if ( !SoftLandingDWORDWithDefault )
      {
        SoftLandingDWORDWithDefault = (CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed() == 0) + 1;
        `IsSoftLandingSupported'::`2'::isSupported = SoftLandingDWORDWithDefault;
      }
    }
  }
  return SoftLandingDWORDWithDefault == 1;
}
