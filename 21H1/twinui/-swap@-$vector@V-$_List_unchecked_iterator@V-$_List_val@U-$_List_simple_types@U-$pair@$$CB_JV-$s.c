/*
 * XREFs of ?swap@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@@std@@@2@@std@@QAEXAAV12@@Z @ 0x102D67B4
 * Callers:
 *     ?swap@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QAEXAAV12@@Z @ 0x102D6753 (-swap@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_JU-$hash@_.c)
 *     ?RegisterMessageReceivedListener@SttExperienceManager@@UAGJPAUIInternalMessageReceivedListener@SttInternal@@@Z @ 0x103ADF30 (-RegisterMessageReceivedListener@SttExperienceManager@@UAGJPAUIInternalMessageReceivedListener@S.c)
 * Callees:
 *     <none>
 */

int __thiscall std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>>>>::swap(
        int *this,
        int *a2)
{
  int v3; // edx
  int v4; // ecx
  int result; // eax
  int v6; // ecx

  if ( this != a2 )
  {
    v3 = *this;
    *this = *a2;
    *a2 = v3;
    v4 = this[1];
    this[1] = a2[1];
    result = a2[2];
    a2[1] = v4;
    v6 = this[2];
    this[2] = result;
    a2[2] = v6;
  }
  return result;
}
