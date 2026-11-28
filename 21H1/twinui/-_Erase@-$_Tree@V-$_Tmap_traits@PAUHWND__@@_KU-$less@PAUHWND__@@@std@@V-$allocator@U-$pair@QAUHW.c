/*
 * XREFs of ?_Erase@?$_Tree@V?$_Tmap_traits@PAUHWND__@@_KU?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@_K@std@@@3@$0A@@std@@@std@@IAEXPAU?$_Tree_node@U?$pair@QAUHWND__@@_K@std@@PAX@2@@Z @ 0x10292FAD
 * Callers:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@PAUHWND__@@_KU?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@_K@std@@@3@$0A@@std@@@std@@IAEXPAU?$_Tree_node@U?$pair@QAUHWND__@@_K@std@@PAX@2@@Z @ 0x10292FAD (-_Erase@-$_Tree@V-$_Tmap_traits@PAUHWND__@@_KU-$less@PAUHWND__@@@std@@V-$allocator@U-$pair@QAUHW.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@PAUHWND__@@IU?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@I@std@@@3@$0A@@std@@@std@@QAEXXZ @ 0x1029308F (-clear@-$_Tree@V-$_Tmap_traits@PAUHWND__@@IU-$less@PAUHWND__@@@std@@V-$allocator@U-$pair@QAUHWND.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@PAUHWND__@@_KU?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@_K@std@@@3@$0A@@std@@@std@@IAEXPAU?$_Tree_node@U?$pair@QAUHWND__@@_K@std@@PAX@2@@Z @ 0x10292FAD (-_Erase@-$_Tree@V-$_Tmap_traits@PAUHWND__@@_KU-$less@PAUHWND__@@@std@@V-$allocator@U-$pair@QAUHW.c)
 */

void __stdcall std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::_Erase(
        void *a1)
{
  void *v1; // edi
  _DWORD *v2; // esi

  v1 = a1;
  v2 = a1;
  if ( !*((_BYTE *)a1 + 13) )
  {
    do
    {
      std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::_Erase(v2[2]);
      v2 = (_DWORD *)*v2;
      operator delete(v1);
      v1 = v2;
    }
    while ( !*((_BYTE *)v2 + 13) );
  }
}
