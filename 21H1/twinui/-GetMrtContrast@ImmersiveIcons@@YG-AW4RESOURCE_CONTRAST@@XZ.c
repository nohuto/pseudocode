/*
 * XREFs of ?GetMrtContrast@ImmersiveIcons@@YG?AW4RESOURCE_CONTRAST@@XZ @ 0x103D2188
 * Callers:
 *     ?GetContrastForParams@ImmersiveIcons@@YG?AW4RESOURCE_CONTRAST@@ABULoadIconParams@1@@Z @ 0x103D13F2 (-GetContrastForParams@ImmersiveIcons@@YG-AW4RESOURCE_CONTRAST@@ABULoadIconParams@1@@Z.c)
 * Callees:
 *     <none>
 */

int ImmersiveIcons::GetMrtContrast()
{
  int v0; // esi
  int v1; // esi
  int v2; // esi
  int pvParam; // [esp+4h] [ebp-Ch] BYREF
  int v5; // [esp+8h] [ebp-8h]
  int v6; // [esp+Ch] [ebp-4h]

  v0 = 0;
  pvParam = 12;
  v5 = 0;
  v6 = 0;
  if ( SystemParametersInfoW(0x42u, 0xCu, &pvParam, 0) && (v5 & 1) != 0 )
  {
    v1 = 5 * ((unsigned __int16)GetSysColor(5) >> 8);
    v2 = (unsigned __int8)(GetSysColor(5) >> 16) + v1;
    return (v2 + 2 * (unsigned int)(unsigned __int8)GetSysColor(5) > 0x400) + 2;
  }
  return v0;
}
