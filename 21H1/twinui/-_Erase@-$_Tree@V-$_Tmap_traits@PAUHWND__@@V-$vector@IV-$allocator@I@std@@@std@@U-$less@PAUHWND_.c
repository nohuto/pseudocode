/*
 * XREFs of ?_Erase@?$_Tree@V?$_Tmap_traits@PAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PAUHWND__@@@3@V?$allocator@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@$0A@@std@@@std@@IAEXPAU?$_Tree_node@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PAX@2@@Z @ 0x1029D2E1
 * Callers:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@PAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PAUHWND__@@@3@V?$allocator@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@$0A@@std@@@std@@IAEXPAU?$_Tree_node@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PAX@2@@Z @ 0x1029D2E1 (-_Erase@-$_Tree@V-$_Tmap_traits@PAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@U-$less@PAUHWND_.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@PAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PAUHWND__@@@3@V?$allocator@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@$0A@@std@@@std@@QAEXXZ @ 0x1029F63F (-clear@-$_Tree@V-$_Tmap_traits@PAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@U-$less@PAUHWND__.c)
 * Callees:
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXXZ @ 0x100BC042 (-_Tidy@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@PAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PAUHWND__@@@3@V?$allocator@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@$0A@@std@@@std@@IAEXPAU?$_Tree_node@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PAX@2@@Z @ 0x1029D2E1 (-_Erase@-$_Tree@V-$_Tmap_traits@PAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@U-$less@PAUHWND_.c)
 */

void __stdcall std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Erase(
        void *a1)
{
  void *v1; // esi
  _DWORD *v2; // edi

  v1 = a1;
  v2 = a1;
  if ( !*((_BYTE *)a1 + 13) )
  {
    do
    {
      std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Erase(v2[2]);
      v2 = (_DWORD *)*v2;
      std::vector<NotesManager::PendingViewInfo>::_Tidy((int)v1 + 20);
      operator delete(v1);
      v1 = v2;
    }
    while ( !*((_BYTE *)v2 + 13) );
  }
}
