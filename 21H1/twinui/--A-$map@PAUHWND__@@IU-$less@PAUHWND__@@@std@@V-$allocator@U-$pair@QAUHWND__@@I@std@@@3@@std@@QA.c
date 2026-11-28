/*
 * XREFs of ??A?$map@PAUHWND__@@IU?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@I@std@@@3@@std@@QAEAAIABQAUHWND__@@@Z @ 0x102997FD
 * Callers:
 *     ?AddMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@0PAU?$IEventHandler@PAUIInspectable@@@Foundation@Windows@@PAUEventRegistrationToken@@PAI@Z @ 0x10299CCA (-AddMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@0PAU-$IEventHandler@PAUIInspectable@@@Found.c)
 *     ?_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AAEJPAUHWND__@@ABV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1029CD87 (-_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AAEJPAUHWND__@@ABV-$vector@UInputDialMenuI.c)
 * Callees:
 *     ??$_Buynode@U?$pair@PAUHWND__@@I@std@@@?$_Tree_buy@U?$pair@QAUHWND__@@I@std@@V?$allocator@U?$pair@QAUHWND__@@I@std@@@2@@std@@QAEPAU?$_Tree_node@U?$pair@QAUHWND__@@I@std@@PAX@1@$$QAU?$pair@PAUHWND__@@I@1@@Z @ 0x10295817 (--$_Buynode@U-$pair@PAUHWND__@@I@std@@@-$_Tree_buy@U-$pair@QAUHWND__@@I@std@@V-$allocator@U-$pai.c)
 *     ??$_Insert_hint@AAU?$pair@QAUHWND__@@I@std@@PAU?$_Tree_node@U?$pair@QAUHWND__@@I@std@@PAX@2@@?$_Tree@V?$_Tmap_traits@PAUHWND__@@IU?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@I@std@@@3@$0A@@std@@@std@@IAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@I@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@I@std@@@std@@@std@@@1@AAU?$pair@QAUHWND__@@I@1@PAU?$_Tree_node@U?$pair@QAUHWND__@@I@std@@PAX@1@@Z @ 0x10296251 (--$_Insert_hint@AAU-$pair@QAUHWND__@@I@std@@PAU-$_Tree_node@U-$pair@QAUHWND__@@I@std@@PAX@2@@-$_.c)
 */

int *__thiscall std::map<HWND__ *,unsigned int>::operator[](int **this, int *a2)
{
  int *v3; // esi
  int v4; // eax
  int v5; // eax
  _DWORD *v6; // eax
  int v8; // [esp+Ch] [ebp-8h] BYREF
  int *v9; // [esp+10h] [ebp-4h] BYREF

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
    v5 = *a2;
    v9 = 0;
    v8 = v5;
    v6 = std::_Tree_buy<std::pair<HWND__ * const,unsigned int>>::_Buynode<std::pair<HWND__ *,unsigned int>>(this, &v8);
    std::_Tree<std::_Tmap_traits<HWND__ *,unsigned int,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned int>>,0>>::_Insert_hint<std::pair<HWND__ * const,unsigned int> &,std::_Tree_node<std::pair<HWND__ * const,unsigned int>,void *> *>(
      this,
      &v9,
      v3,
      v6 + 4,
      v6);
    v3 = v9;
  }
  return v3 + 5;
}
