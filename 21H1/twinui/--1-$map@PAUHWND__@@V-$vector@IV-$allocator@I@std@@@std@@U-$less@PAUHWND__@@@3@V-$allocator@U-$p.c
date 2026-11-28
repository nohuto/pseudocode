/*
 * XREFs of ??1?$map@PAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PAUHWND__@@@3@V?$allocator@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@@std@@QAE@XZ @ 0x10298600
 * Callers:
 *     ??0AppCustomizedMenuMap@@QAE@XZ @ 0x100EFB5F (--0AppCustomizedMenuMap@@QAE@XZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PAUHWND__@@@3@V?$allocator@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1029F9EA (-erase@-$_Tree@V-$_Tmap_traits@PAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@U-$less@PAUHWND__.c)
 */

void __thiscall std::map<HWND__ *,std::vector<unsigned int>>::~map<HWND__ *,std::vector<unsigned int>>(void **this)
{
  _BYTE v2[4]; // [esp+8h] [ebp-10h] BYREF

  std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::erase(
    v2,
    *(_DWORD *)*this,
    *this);
  operator delete(*this);
}
