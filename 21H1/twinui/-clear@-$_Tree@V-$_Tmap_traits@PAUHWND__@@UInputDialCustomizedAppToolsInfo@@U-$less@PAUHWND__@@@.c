/*
 * XREFs of ?clear@?$_Tree@V?$_Tmap_traits@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QAEXXZ @ 0x1029F61C
 * Callers:
 *     ??1AppCustomizedMenuMap@@QAE@XZ @ 0x10298A4D (--1AppCustomizedMenuMap@@QAE@XZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@0@Z @ 0x1029F717 (-erase@-$_Tree@V-$_Tmap_traits@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PAUHWND__@@@.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@IAEXPAU?$_Tree_node@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PAX@2@@Z @ 0x1029D2A1 (-_Erase@-$_Tree@V-$_Tmap_traits@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PAUHWND__@@.c)
 */

int __thiscall std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::clear(
        _DWORD *this)
{
  int result; // eax

  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Erase(*(_DWORD **)(*this + 4));
  *(_DWORD *)(*this + 4) = *this;
  *(_DWORD *)*this = *this;
  result = *this;
  *(_DWORD *)(*this + 8) = *this;
  this[1] = 0;
  return result;
}
