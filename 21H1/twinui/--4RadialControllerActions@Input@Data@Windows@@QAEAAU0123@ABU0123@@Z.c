/*
 * XREFs of ??4RadialControllerActions@Input@Data@Windows@@QAEAAU0123@ABU0123@@Z @ 0x102995EB
 * Callers:
 *     ??4?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QAEAAV01@$$QAV01@@Z @ 0x10298F9F (--4-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QAEAAV01@$$QAV01@@Z.c)
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AAEJPBGPAHPAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1029D766 (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AAEJPBGPAHPAV-$vector@W4InputDialM.c)
 *     ?_IsActionInDefaultTools@AppCustomizedMenuMap@@ABE_NW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x1029EE66 (-_IsActionInDefaultTools@AppCustomizedMenuMap@@ABE_NW4InputDialMenuGlobalTool@InputDialCommon@@@.c)
 *     ?_SetCustomActions@AppCustomizedMenuMap@@AAEJXZ @ 0x1029F2B1 (-_SetCustomActions@AppCustomizedMenuMap@@AAEJXZ.c)
 * Callees:
 *     ??4?$vector@HV?$allocator@H@std@@@std@@QAEAAV01@ABV01@@Z @ 0x1029914A (--4-$vector@HV-$allocator@H@std@@@std@@QAEAAV01@ABV01@@Z.c)
 *     ??4RadialControllerActionTriggers@Input@Data@Windows@@QAEAAU0123@ABU0123@@Z @ 0x102995B9 (--4RadialControllerActionTriggers@Input@Data@Windows@@QAEAAU0123@ABU0123@@Z.c)
 */

_DWORD *__thiscall Windows::Data::Input::RadialControllerActions::operator=(_DWORD *this, int a2)
{
  std::vector<int>::operator=((int)this, (int)this, (const void **)a2);
  this[3] = *(_DWORD *)(a2 + 12);
  this[4] = *(_DWORD *)(a2 + 16);
  Windows::Data::Input::RadialControllerActionTriggers::operator=(this + 5, (const void **)(a2 + 20));
  return this;
}
