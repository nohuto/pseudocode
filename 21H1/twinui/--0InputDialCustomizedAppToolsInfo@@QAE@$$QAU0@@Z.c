/*
 * XREFs of ??0InputDialCustomizedAppToolsInfo@@QAE@$$QAU0@@Z @ 0x10297D3E
 * Callers:
 *     ??$_Buynode@U?$pair@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@?$_Tree_buy@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@V?$allocator@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@2@@std@@QAEPAU?$_Tree_node@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PAX@1@$$QAU?$pair@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@@1@@Z @ 0x10295839 (--$_Buynode@U-$pair@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@-$_Tree_buy@U-$pair@QAUH.c)
 *     ??A?$map@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@QAEAAUInputDialCustomizedAppToolsInfo@@ABQAUHWND__@@@Z @ 0x1029986C (--A-$map@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PAUHWND__@@@std@@V-$allocator@U-$p.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall InputDialCustomizedAppToolsInfo::InputDialCustomizedAppToolsInfo(_DWORD *this, _DWORD *a2)
{
  _DWORD *result; // eax

  *this = 0;
  this[1] = 0;
  this[2] = 0;
  *this = *a2;
  this[1] = a2[1];
  this[2] = a2[2];
  result = this;
  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  this[3] = a2[3];
  this[4] = a2[4];
  this[5] = a2[5];
  this[6] = a2[6];
  this[7] = a2[7];
  this[8] = a2[8];
  return result;
}
