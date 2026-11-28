/*
 * XREFs of ??0InputDialMenuItem@@QAE@ABUInputDialToolInfo@@@Z @ 0x10297E5E
 * Callers:
 *     ?_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AAEJABV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1029CE97 (-_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AAEJABV-$vector@W4InputD.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AAEJPBGPAHPAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1029D425 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AAEJPBGPAHPAV-$vector@UInputDialMenuItem@@V-$alloca.c)
 *     ?AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@IIPBG111I@Z @ 0x102A14A3 (-AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@IIPBG111I@Z.c)
 *     ?AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@IIPBGPAUIRandomAccessStreamReference@Streams@Storage@Windows@@I@Z @ 0x102A1637 (-AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@IIPBGPAUIRandomAccessSt.c)
 *     ?AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@IIPBGII@Z @ 0x102A1A33 (-AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@IIPBGII@Z.c)
 *     ?_AddGlobalTool@InputDialMenuStateModel@@AAEJW4InputDialMenuGlobalTool@InputDialCommon@@IPBGPAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x102A39AA (-_AddGlobalTool@InputDialMenuStateModel@@AAEJW4InputDialMenuGlobalTool@InputDialCommon@@IPBGPAV-.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@XZ @ 0x100C846A (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@XZ.c)
 *     ??0InputDialToolInfo@@QAE@ABU0@@Z @ 0x10297E9A (--0InputDialToolInfo@@QAE@ABU0@@Z.c)
 */

InputDialMenuItem *__thiscall InputDialMenuItem::InputDialMenuItem(
        InputDialMenuItem *this,
        const struct InputDialToolInfo *a2)
{
  InputDialToolInfo::InputDialToolInfo(this, a2);
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  std::wstring::wstring((_DWORD *)this + 18);
  std::wstring::wstring((_DWORD *)this + 24);
  return this;
}
