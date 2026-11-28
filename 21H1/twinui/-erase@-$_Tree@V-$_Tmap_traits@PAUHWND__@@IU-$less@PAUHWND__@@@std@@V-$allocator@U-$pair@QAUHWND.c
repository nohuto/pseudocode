/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@PAUHWND__@@IU?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@I@std@@@3@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@I@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@I@std@@@std@@@std@@@2@0@Z @ 0x102930BA
 * Callers:
 *     ??1?$_Tree@V?$_Tmap_traits@PAUHWND__@@_KU?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QAE@XZ @ 0x1028D0E8 (--1-$_Tree@V-$_Tmap_traits@PAUHWND__@@_KU-$less@PAUHWND__@@@std@@V-$allocator@U-$pair@QAUHWND__@.c)
 *     ??1?$map@PAUHWND__@@IU?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@I@std@@@3@@std@@QAE@XZ @ 0x1028D10B (--1-$map@PAUHWND__@@IU-$less@PAUHWND__@@@std@@V-$allocator@U-$pair@QAUHWND__@@I@std@@@3@@std@@QA.c)
 *     ??1CInputDialExperienceManager@@UAE@XZ @ 0x1028D1BA (--1CInputDialExperienceManager@@UAE@XZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PAUHWND__@@_KU?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QAEIABQAUHWND__@@@Z @ 0x10293385 (-erase@-$_Tree@V-$_Tmap_traits@PAUHWND__@@_KU-$less@PAUHWND__@@@std@@V-$allocator@U-$pair@QAUHWN.c)
 *     ??1AppCustomizedMenuMap@@QAE@XZ @ 0x10298A4D (--1AppCustomizedMenuMap@@QAE@XZ.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QAEAAV01@XZ @ 0x101B78BB (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@QAUHWND__@@V-$vec.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@PAUHWND__@@IU?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@I@std@@@3@$0A@@std@@@std@@QAEXXZ @ 0x1029308F (-clear@-$_Tree@V-$_Tmap_traits@PAUHWND__@@IU-$less@PAUHWND__@@@std@@V-$allocator@U-$pair@QAUHWND.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PAUHWND__@@IU?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@I@std@@@3@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@I@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@I@std@@@std@@@std@@@2@@Z @ 0x10293111 (-erase@-$_Tree@V-$_Tmap_traits@PAUHWND__@@IU-$less@PAUHWND__@@@std@@V-$allocator@U-$_ea_10293111.c)
 */

_DWORD *__thiscall std::_Tree<std::_Tmap_traits<HWND__ *,unsigned int,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned int>>,0>>::erase(
        _DWORD **this,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi
  _DWORD *v7; // ecx
  _DWORD *result; // eax
  char v9[4]; // [esp+8h] [ebp-4h] BYREF

  v4 = a4;
  v5 = a3;
  v7 = *this;
  if ( a3 == (_DWORD *)*v7 && a4 == v7 )
  {
    std::_Tree<std::_Tmap_traits<HWND__ *,unsigned int,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned int>>,0>>::clear(this);
    result = a2;
    *a2 = **this;
  }
  else
  {
    while ( v5 != v4 )
    {
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,std::vector<unsigned int>>>>,std::_Iterator_base0>::operator++((int *)&a3);
      std::_Tree<std::_Tmap_traits<HWND__ *,unsigned int,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned int>>,0>>::erase(
        v9,
        v5);
      v4 = a4;
      v5 = a3;
    }
    result = a2;
    *a2 = v5;
  }
  return result;
}
