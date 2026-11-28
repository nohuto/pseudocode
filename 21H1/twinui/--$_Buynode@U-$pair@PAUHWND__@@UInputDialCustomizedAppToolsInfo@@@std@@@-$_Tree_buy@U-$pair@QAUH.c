/*
 * XREFs of ??$_Buynode@U?$pair@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@?$_Tree_buy@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@V?$allocator@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@2@@std@@QAEPAU?$_Tree_node@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PAX@1@$$QAU?$pair@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@@1@@Z @ 0x10295839
 * Callers:
 *     ??A?$map@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@QAEAAUInputDialCustomizedAppToolsInfo@@ABQAUHWND__@@@Z @ 0x1029986C (--A-$map@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PAUHWND__@@@std@@V-$allocator@U-$p.c)
 * Callees:
 *     ??0InputDialCustomizedAppToolsInfo@@QAE@$$QAU0@@Z @ 0x10297D3E (--0InputDialCustomizedAppToolsInfo@@QAE@$$QAU0@@Z.c)
 *     ?_Buynode0@?$_Tree_buy@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@V?$allocator@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@2@@std@@QAEPAU?$_Tree_node@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PAX@2@XZ @ 0x1029CD20 (-_Buynode0@-$_Tree_buy@U-$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@V-$allocator@U.c)
 */

int __stdcall std::_Tree_buy<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>::_Buynode<std::pair<HWND__ *,InputDialCustomizedAppToolsInfo>>(
        _DWORD *a1)
{
  int v1; // esi

  v1 = std::_Tree_buy<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>::_Buynode0();
  *(_WORD *)(v1 + 12) = 0;
  *(_DWORD *)(v1 + 16) = *a1;
  InputDialCustomizedAppToolsInfo::InputDialCustomizedAppToolsInfo(a1 + 1);
  return v1;
}
