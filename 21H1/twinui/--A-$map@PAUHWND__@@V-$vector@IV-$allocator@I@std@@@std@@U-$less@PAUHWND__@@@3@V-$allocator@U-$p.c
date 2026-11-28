/*
 * XREFs of ??A?$map@PAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PAUHWND__@@@3@V?$allocator@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@@std@@QAEAAV?$vector@IV?$allocator@I@std@@@1@ABQAUHWND__@@@Z @ 0x10299900
 * Callers:
 *     ?GetAppToolsIdCollection@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAV?$vector@IV?$allocator@I@std@@@std@@@Z @ 0x1029AD14 (-GetAppToolsIdCollection@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAV-$vector@IV-$allocator@I@std@@@.c)
 *     ?StoreAppToolsIdCollection@AppCustomizedMenuMap@@QAEJPAUHWND__@@ABV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1029C76E (-StoreAppToolsIdCollection@AppCustomizedMenuMap@@QAEJPAUHWND__@@ABV-$vector@UInputDialMenuItem@@.c)
 * Callees:
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXXZ @ 0x100BC042 (-_Tidy@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$_Buynode@U?$pair@PAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@?$_Tree_buy@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@V?$allocator@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@2@@std@@QAEPAU?$_Tree_node@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PAX@1@$$QAU?$pair@PAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@1@@Z @ 0x102780EE (--$_Buynode@U-$pair@PAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@@std@@@-$_Tree_buy@U-$pair@Q.c)
 *     ??$_Insert_hint@AAU?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PAU?$_Tree_node@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PAX@2@@?$_Tree@V?$_Tmap_traits@PAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PAUHWND__@@@3@V?$allocator@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@$0A@@std@@@std@@IAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@std@@@std@@@1@AAU?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@1@PAU?$_Tree_node@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PAX@1@@Z @ 0x10296467 (--$_Insert_hint@AAU-$pair@QAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@@std@@PAU-$_Tree_node@.c)
 */

int *__thiscall std::map<HWND__ *,std::vector<unsigned int>>::operator[](int **this, int *a2)
{
  int *v3; // esi
  int v4; // eax
  int v5; // eax
  int v7; // [esp+10h] [ebp-2Ch] BYREF
  _DWORD v8[3]; // [esp+14h] [ebp-28h] BYREF
  _DWORD v9[3]; // [esp+20h] [ebp-1Ch] BYREF
  int *v10; // [esp+2Ch] [ebp-10h] BYREF
  int v11; // [esp+38h] [ebp-4h]

  v3 = *this;
  v4 = (*this)[1];
  while ( !*(_BYTE *)(v4 + 13) )
  {
    if ( *(_DWORD *)(v4 + 16) >= (unsigned int)*a2 )
    {
      v3 = (int *)v4;
      v4 = *(_DWORD *)v4;
    }
    else
    {
      v4 = *(_DWORD *)(v4 + 8);
    }
  }
  if ( v3 == *this || *a2 < (unsigned int)v3[4] )
  {
    v11 = 0;
    v7 = *a2;
    memset(v8, 0, sizeof(v8));
    memset(v9, 0, sizeof(v9));
    LOBYTE(v11) = 1;
    v5 = std::_Tree_buy<std::pair<HWND__ * const,std::vector<unsigned int>>>::_Buynode<std::pair<HWND__ *,std::vector<unsigned int>>>(&v7);
    std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Insert_hint<std::pair<HWND__ * const,std::vector<unsigned int>> &,std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int>>,void *> *>(
      this,
      &v10,
      v3,
      (unsigned int *)(v5 + 16),
      v5);
    v3 = v10;
    std::vector<NotesManager::PendingViewInfo>::_Tidy((int)v8);
    std::vector<NotesManager::PendingViewInfo>::_Tidy((int)v9);
  }
  return v3 + 5;
}
