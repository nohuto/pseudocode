/*
 * XREFs of Feature_978028857__private_IsEnabledDeviceUsage @ 0x1C00365DC
 * Callers:
 *     EfspValidateAndParseFsctl @ 0x1C028A06C (EfspValidateAndParseFsctl.c)
 *     EfsDecryptFek @ 0x1C029018C (EfsDecryptFek.c)
 * Callees:
 *     Feature_978028857__private_IsEnabledFallback @ 0x1C0036614 (Feature_978028857__private_IsEnabledFallback.c)
 */

__int64 Feature_978028857__private_IsEnabledDeviceUsage()
{
  if ( (Feature_978028857__private_featureState & 0x10) != 0 )
    return Feature_978028857__private_featureState & 1;
  else
    return Feature_978028857__private_IsEnabledFallback((unsigned int)Feature_978028857__private_featureState, 3LL);
}
