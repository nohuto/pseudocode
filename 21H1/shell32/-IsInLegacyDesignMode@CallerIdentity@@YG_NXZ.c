/*
 * XREFs of ?IsInLegacyDesignMode@CallerIdentity@@YG_NXZ @ 0x69CEBD23
 * Callers:
 *     ?GetCoreWindowHandleForCurrentThread@CallerIdentity@@YGJPAPAUHWND__@@@Z @ 0x69CEB899 (-GetCoreWindowHandleForCurrentThread@CallerIdentity@@YGJPAPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

bool CallerIdentity::IsInLegacyDesignMode()
{
  char v0; // bl
  int v2; // [esp+4h] [ebp-8h] BYREF
  int v3; // [esp+8h] [ebp-4h] BYREF

  v0 = 0;
  v3 = 0;
  RoGetDesignMode(&v3);
  if ( v3 )
  {
    v2 = 0;
    RoGetDesignModeV2(&v2);
    return v2 == 0;
  }
  return v0;
}
