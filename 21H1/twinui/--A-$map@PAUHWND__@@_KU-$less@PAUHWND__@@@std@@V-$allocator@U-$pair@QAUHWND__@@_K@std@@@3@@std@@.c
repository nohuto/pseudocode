/*
 * XREFs of ??A?$map@PAUHWND__@@_KU?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@_K@std@@@3@@std@@QAEAA_KABQAUHWND__@@@Z @ 0x1028DBBB
 * Callers:
 *     _lambda_1a4e589bad2351af78741a1971a5c137_::operator() @ 0x1013FDEE (_lambda_1a4e589bad2351af78741a1971a5c137_--operator().c)
 *     _lambda_280099c53a831c2ac0c813630c7d4e20_::operator() @ 0x1013FE6A (_lambda_280099c53a831c2ac0c813630c7d4e20_--operator().c)
 * Callees:
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@PAUHWND__@@_KU?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@_K@std@@@std@@@std@@@2@ABQAUHWND__@@@Z @ 0x101BBE28 (-lower_bound@-$_Tree@V-$_Tmap_traits@PAUHWND__@@_KU-$less@PAUHWND__@@@std@@V-$allocator@U-$pair@.c)
 *     ??$_Buynode@U?$pair@PAUHWND__@@_K@std@@@?$_Tree_buy@U?$pair@QAUHWND__@@_K@std@@V?$allocator@U?$pair@QAUHWND__@@_K@std@@@2@@std@@QAEPAU?$_Tree_node@U?$pair@QAUHWND__@@_K@std@@PAX@1@$$QAU?$pair@PAUHWND__@@_K@1@@Z @ 0x1028CDAD (--$_Buynode@U-$pair@PAUHWND__@@_K@std@@@-$_Tree_buy@U-$pair@QAUHWND__@@_K@std@@V-$allocator@U-$p.c)
 *     ??$_Insert_hint@AAU?$pair@QAUHWND__@@_K@std@@PAU?$_Tree_node@U?$pair@QAUHWND__@@_K@std@@PAX@2@@?$_Tree@V?$_Tmap_traits@PAUHWND__@@_KU?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@_K@std@@@3@$0A@@std@@@std@@IAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@_K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@_K@std@@@std@@@std@@@1@AAU?$pair@QAUHWND__@@_K@1@PAU?$_Tree_node@U?$pair@QAUHWND__@@_K@std@@PAX@1@@Z @ 0x1028CEF9 (--$_Insert_hint@AAU-$pair@QAUHWND__@@_K@std@@PAU-$_Tree_node@U-$pair@QAUHWND__@@_K@std@@PAX@2@@-.c)
 */

int *__thiscall std::map<HWND__ *,unsigned __int64>::operator[](int *this, unsigned int *a2)
{
  int *v3; // esi
  unsigned int v4; // eax
  _DWORD *v5; // eax
  _DWORD v7[4]; // [esp+Ch] [ebp-14h] BYREF
  int *v8; // [esp+1Ch] [ebp-4h] BYREF

  std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::lower_bound(
    this,
    &v8,
    a2);
  v3 = v8;
  v4 = *a2;
  if ( v8 == (int *)*this || v4 < v8[4] )
  {
    v7[2] = 0;
    v7[3] = 0;
    v7[0] = v4;
    v5 = std::_Tree_buy<std::pair<HWND__ * const,unsigned __int64>>::_Buynode<std::pair<HWND__ *,unsigned __int64>>(
           this,
           v7);
    std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::_Insert_hint<std::pair<HWND__ * const,unsigned __int64> &,std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *>(
      (int **)this,
      &v8,
      v3,
      v5 + 4,
      v5);
    v3 = v8;
  }
  return v3 + 6;
}
