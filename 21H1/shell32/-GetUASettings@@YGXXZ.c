/*
 * XREFs of ?GetUASettings@@YGXXZ @ 0x699114C7
 * Callers:
 *     ?Initialize@CUserAssist@@AAEJXZ @ 0x69918534 (-Initialize@CUserAssist@@AAEJXZ.c)
 * Callees:
 *     ?UAIsTrackingEnabledInRegistry@@YGHPBG@Z @ 0x69911560 (-UAIsTrackingEnabledInRegistry@@YGHPBG@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 *     ?Reg_GetVals@@YGXPAUHKEY__@@PBGQBQBGPAPAKH@Z @ 0x699687D8 (-Reg_GetVals@@YGXPAUHKEY__@@PBGQBQBGPAPAKH@Z.c)
 */

void __stdcall GetUASettings()
{
  unsigned int v0; // esi
  HKEY v1; // edi
  HKEY v2; // [esp-Ch] [ebp-18h]
  const unsigned __int16 *v3; // [esp-8h] [ebp-14h]
  const unsigned __int16 *const *v4; // [esp-4h] [ebp-10h]
  unsigned int **v5; // [esp+0h] [ebp-Ch]
  unsigned int v6; // [esp+0h] [ebp-Ch]
  int v7; // [esp+4h] [ebp-8h]
  int *v8; // [esp+4h] [ebp-8h]
  unsigned __int16 v9[2]; // [esp+8h] [ebp-4h] BYREF

  v0 = 0;
  v1 = (HKEY)SHGetShellKeyEx(1, 0, 0, 1);
  if ( v1 )
  {
    Reg_GetVals(v2, v3, v4, v5, v7);
    if ( (g_dwSessTime & 0x80000000) != 0 )
      g_dwSessTime = 172800000;
    *(_DWORD *)v9 = 0;
    SHRegGetBOOLWithREGSAM((HKEY)&stru_698462B0, 0, v9, v6, v8);
    byte_69D41AA4 = *(_DWORD *)v9 != 0;
    RegCloseKey(v1);
  }
  do
  {
    if ( (&off_69D41A84)[v0] )
      byte_69D41A7C[v0 * 4] = UAIsTrackingEnabledInRegistry((const unsigned __int16 *)v5) != 0;
    v0 += 5;
  }
  while ( v0 < 45 );
  g_fNoUA = UAIsTrackingEnabledInRegistry((const unsigned __int16 *)v5) == 0;
}
