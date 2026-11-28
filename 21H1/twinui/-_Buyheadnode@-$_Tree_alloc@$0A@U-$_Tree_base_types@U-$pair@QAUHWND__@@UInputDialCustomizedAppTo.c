/*
 * XREFs of ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@V?$allocator@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@2@@std@@@std@@QAEPAU?$_Tree_node@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PAX@2@XZ @ 0x100EFC44
 * Callers:
 *     ??0AppCustomizedMenuMap@@QAE@XZ @ 0x100EFB5F (--0AppCustomizedMenuMap@@QAE@XZ.c)
 * Callees:
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 */

_DWORD *std::_Tree_alloc<0,std::_Tree_base_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>::_Buyheadnode()
{
  _DWORD *result; // eax

  result = operator new(0x38u);
  if ( !result )
    std::_Xbad_alloc();
  *result = result;
  result[1] = result;
  result[2] = result;
  *((_WORD *)result + 6) = 257;
  return result;
}
