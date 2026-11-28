/*
 * XREFs of ?NormalizeActionsList@@YGJABURadialControllerActions@Input@Data@Windows@@PAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1029B10B
 * Callers:
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AAEJPBGPAHPAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1029D766 (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AAEJPBGPAHPAV-$vector@W4InputDialM.c)
 * Callees:
 *     ?push_back@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QAEX$$QAW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x102A06A0 (-push_back@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGloba.c)
 */

int __thiscall __spoils<ecx> NormalizeActionsList(int *this)
{
  unsigned int v2; // edi
  int v3; // esi
  int v4; // ecx
  int v6; // [esp+10h] [ebp-4h] BYREF

  v2 = 0;
  v3 = *this;
  if ( (this[1] - *this) >> 2 )
  {
    do
    {
      v4 = v3;
      if ( *(_DWORD *)(v3 + 4 * v2) <= 0x200u )
      {
        v6 = *(_DWORD *)(v3 + 4 * v2);
        std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::push_back(&v6);
        v4 = *this;
      }
      ++v2;
      v3 = v4;
    }
    while ( v2 < (this[1] - v4) >> 2 );
  }
  return 0;
}
