/*
 * XREFs of ?swap@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QAEXAAV12@@Z @ 0x102D6753
 * Callers:
 *     ?UnsubscribeFromServices@ModalWindowExperienceManager@@UAGJPAUIServiceProvider@@@Z @ 0x102D0F50 (-UnsubscribeFromServices@ModalWindowExperienceManager@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?swap@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@@std@@@2@@std@@QAEXAAV12@@Z @ 0x102D67B4 (-swap@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_JV-$s.c)
 */

int __thiscall std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::swap(
        float *this,
        float *a2)
{
  float v3; // edx
  int v4; // ecx
  int v5; // ecx
  int result; // eax
  int v7; // ecx
  float v8; // [esp+8h] [ebp-4h]

  if ( this != a2 )
  {
    v3 = *this;
    *this = *a2;
    *a2 = v3;
    v4 = *((_DWORD *)this + 1);
    this[1] = a2[1];
    *((_DWORD *)a2 + 1) = v4;
    std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>>>>::swap(a2 + 2);
    v5 = *((_DWORD *)this + 5);
    this[5] = a2[5];
    result = *((_DWORD *)a2 + 6);
    *((_DWORD *)a2 + 5) = v5;
    v7 = *((_DWORD *)this + 6);
    *((_DWORD *)this + 6) = result;
    *((_DWORD *)a2 + 6) = v7;
    v8 = this[7];
    this[7] = a2[7];
    a2[7] = v8;
  }
  return result;
}
