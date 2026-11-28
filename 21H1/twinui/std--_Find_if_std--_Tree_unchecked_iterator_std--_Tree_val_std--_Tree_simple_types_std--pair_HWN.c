/*
 * XREFs of std::_Find_if_std::_Tree_unchecked_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_HWND_____const_InputDialCustomizedAppToolsInfo_________lambda_e7f73a5e4a17dbf4d89df94cf667ebfe___ @ 0x1029598D
 * Callers:
 *     ?_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@PAUHWND__@@@Z @ 0x1029D3B8 (-_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AAE-AV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QAEAAV01@XZ @ 0x101B78BB (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@QAUHWND__@@V-$vec.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QAE@XZ @ 0x101BB9F5 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QAE@ABV01@@Z @ 0x10297C38 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 */

_DWORD *__thiscall std::_Find_if_std::_Tree_unchecked_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_HWND_____const_InputDialCustomizedAppToolsInfo_________lambda_e7f73a5e4a17dbf4d89df94cf667ebfe___(
        _DWORD *this,
        int a2,
        int a3,
        _DWORD *a4,
        int a5)
{
  int v5; // eax
  _DWORD *v6; // ebx
  bool v7; // bl
  _DWORD *v8; // ecx
  int v10; // [esp+Ch] [ebp-30h]
  _DWORD v11[10]; // [esp+10h] [ebp-2Ch] BYREF
  _DWORD *v12; // [esp+38h] [ebp-4h]

  v12 = this;
  while ( 1 )
  {
    v5 = a2;
    if ( a2 == a3 )
      break;
    v6 = (_DWORD *)(a2 + 20);
    v10 = *(_DWORD *)(a2 + 16);
    std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(a2 + 20);
    v11[3] = v6[3];
    v11[4] = v6[4];
    v11[5] = v6[5];
    v11[6] = v6[6];
    v11[7] = v6[7];
    v11[8] = v6[8];
    v7 = v10 == *a4 || a5 == v10;
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(v11);
    if ( v7 )
    {
      v5 = a2;
      break;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,std::vector<unsigned int>>>>,std::_Iterator_base0>::operator++(&a2);
  }
  v8 = v12;
  *v12 = v5;
  return v8;
}
