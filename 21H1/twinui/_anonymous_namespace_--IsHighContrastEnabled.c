/*
 * XREFs of _anonymous_namespace_::IsHighContrastEnabled @ 0x102E29AA
 * Callers:
 *     _anonymous_namespace_::GetBackgroundAlpha @ 0x102E0E13 (_anonymous_namespace_--GetBackgroundAlpha.c)
 *     _anonymous_namespace_::GetBackgroundWindowColorInfo @ 0x102E0E3D (_anonymous_namespace_--GetBackgroundWindowColorInfo.c)
 * Callees:
 *     <none>
 */

char anonymous_namespace_::IsHighContrastEnabled()
{
  int pvParam; // [esp+0h] [ebp-Ch] BYREF
  int v2; // [esp+4h] [ebp-8h]
  int v3; // [esp+8h] [ebp-4h]

  pvParam = 12;
  v2 = 0;
  v3 = 0;
  if ( SystemParametersInfoW(0x42u, 0xCu, &pvParam, 0) )
    return v2 & 1;
  else
    return 0;
}
