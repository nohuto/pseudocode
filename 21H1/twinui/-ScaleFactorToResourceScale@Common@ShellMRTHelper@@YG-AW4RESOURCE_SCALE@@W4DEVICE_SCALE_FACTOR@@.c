/*
 * XREFs of ?ScaleFactorToResourceScale@Common@ShellMRTHelper@@YG?AW4RESOURCE_SCALE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x1039AFC8
 * Callers:
 *     ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AAEJXZ @ 0x10398953 (-InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall ShellMRTHelper::Common::ScaleFactorToResourceScale(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx

  if ( a1 > 200 )
  {
    v7 = a1 - 225;
    if ( !v7 )
      return 6;
    v8 = v7 - 25;
    if ( !v8 )
      return 12;
    v9 = v8 - 50;
    if ( !v9 )
      return 13;
    v10 = v9 - 50;
    if ( !v10 )
      return 14;
    v11 = v10 - 50;
    if ( !v11 )
      return 14;
    v12 = v11 - 50;
    if ( !v12 || v12 == 50 )
      return 15;
    return 0;
  }
  if ( a1 == 200 )
    return 9;
  if ( a1 > 150 )
  {
    v5 = a1 - 160;
    if ( !v5 )
      return 5;
    v6 = v5 - 15;
    if ( v6 )
    {
      if ( v6 == 5 )
        return 2;
      return 0;
    }
    return 9;
  }
  if ( a1 != 150 )
  {
    v1 = a1 - 100;
    if ( v1 )
    {
      v2 = v1 - 20;
      if ( !v2 )
        return 7;
      v3 = v2 - 5;
      if ( !v3 )
        return 8;
      if ( v3 == 15 )
        return 1;
    }
    return 0;
  }
  return 4;
}
