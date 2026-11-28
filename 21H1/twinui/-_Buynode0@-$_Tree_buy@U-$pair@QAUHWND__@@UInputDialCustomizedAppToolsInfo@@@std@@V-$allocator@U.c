/*
 * XREFs of ?_Buynode0@?$_Tree_buy@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@V?$allocator@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@2@@std@@QAEPAU?$_Tree_node@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PAX@2@XZ @ 0x1029CD20
 * Callers:
 *     ??$_Buynode@U?$pair@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@?$_Tree_buy@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@V?$allocator@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@2@@std@@QAEPAU?$_Tree_node@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PAX@1@$$QAU?$pair@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@@1@@Z @ 0x10295839 (--$_Buynode@U-$pair@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@-$_Tree_buy@U-$pair@QAUH.c)
 * Callees:
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 */

_DWORD *__thiscall std::_Tree_buy<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>::_Buynode0(_DWORD *this)
{
  _DWORD *result; // eax

  result = operator new(0x38u);
  if ( !result )
    std::_Xbad_alloc();
  *result = *this;
  result[1] = *this;
  result[2] = *this;
  return result;
}
