/*
 * XREFs of ?clear@?$_Tree@V?$_Tmap_traits@PAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PAUHWND__@@@3@V?$allocator@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@$0A@@std@@@std@@QAEXXZ @ 0x1029F63F
 * Callers:
 *     ?erase@?$_Tree@V?$_Tmap_traits@PAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PAUHWND__@@@3@V?$allocator@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1029F9EA (-erase@-$_Tree@V-$_Tmap_traits@PAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@U-$less@PAUHWND__.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@PAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PAUHWND__@@@3@V?$allocator@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@$0A@@std@@@std@@IAEXPAU?$_Tree_node@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PAX@2@@Z @ 0x1029D2E1 (-_Erase@-$_Tree@V-$_Tmap_traits@PAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@U-$less@PAUHWND_.c)
 */

int __thiscall std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::clear(
        _DWORD *this)
{
  int result; // eax

  std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Erase(*(void **)(*this + 4));
  *(_DWORD *)(*this + 4) = *this;
  *(_DWORD *)*this = *this;
  result = *this;
  *(_DWORD *)(*this + 8) = *this;
  this[1] = 0;
  return result;
}
