/*
 * XREFs of ??1InputDialToolInfo@@QAE@XZ @ 0x1028D74E
 * Callers:
 *     ??0InputDialMenuItem@@QAE@ABU0@@Z @ 0x10297DFE (--0InputDialMenuItem@@QAE@ABU0@@Z.c)
 *     ?_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AAEJABV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1029CE97 (-_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AAEJABV-$vector@W4InputD.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AAEJPBGPAHPAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1029D425 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AAEJPBGPAHPAV-$vector@UInputDialMenuItem@@V-$alloca.c)
 *     ?AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@IIPBG111I@Z @ 0x102A14A3 (-AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@IIPBG111I@Z.c)
 *     ?AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@IIPBGPAUIRandomAccessStreamReference@Streams@Storage@Windows@@I@Z @ 0x102A1637 (-AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@IIPBGPAUIRandomAccessSt.c)
 *     ?AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@IIPBGII@Z @ 0x102A1A33 (-AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@IIPBGII@Z.c)
 *     ?_AddGlobalTool@InputDialMenuStateModel@@AAEJW4InputDialMenuGlobalTool@InputDialCommon@@IPBGPAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x102A39AA (-_AddGlobalTool@InputDialMenuStateModel@@AAEJW4InputDialMenuGlobalTool@InputDialCommon@@IPBGPAV-.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 */

void __usercall InputDialToolInfo::~InputDialToolInfo(void **this@<ecx>, int a2@<ebx>)
{
  std::wstring::_Tidy(this + 7, a2, 1, 0);
  std::wstring::_Tidy(this + 1, a2, 1, 0);
}
