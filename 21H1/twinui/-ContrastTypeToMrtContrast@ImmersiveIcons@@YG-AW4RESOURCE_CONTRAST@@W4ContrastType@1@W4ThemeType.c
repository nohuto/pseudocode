/*
 * XREFs of ?ContrastTypeToMrtContrast@ImmersiveIcons@@YG?AW4RESOURCE_CONTRAST@@W4ContrastType@1@W4ThemeType@1@@Z @ 0x103D0ED8
 * Callers:
 *     ?GetContrastForParams@ImmersiveIcons@@YG?AW4RESOURCE_CONTRAST@@ABULoadIconParams@1@@Z @ 0x103D13F2 (-GetContrastForParams@ImmersiveIcons@@YG-AW4RESOURCE_CONTRAST@@ABULoadIconParams@1@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall ImmersiveIcons::ContrastTypeToMrtContrast(int a1, int a2)
{
  int result; // eax

  result = 0;
  if ( a1 == 2 )
  {
    if ( a2 == 2 )
      return 2;
    else
      return 2 * (a2 == 1) + 1;
  }
  return result;
}
