/*
 * XREFs of ?clear@?$list@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@@std@@QAEXXZ @ 0x102D617C
 * Callers:
 *     ??1?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QAE@XZ @ 0x102CAB40 (--1-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_JU-$hash@_J@s.c)
 *     ??1?$list@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@@std@@QAE@XZ @ 0x102CAB87 (--1-$list@U-$pair@$$CB_JV-$shared_ptr@UViewInfoAuto@@@std@@@std@@V-$allocator@U-$pair@$$CB_JV-$s.c)
 *     ??1ModalWindowExperienceManager@@EAE@XZ @ 0x102CADA3 (--1ModalWindowExperienceManager@@EAE@XZ.c)
 *     ?UnsubscribeFromServices@ModalWindowExperienceManager@@UAGJPAUIServiceProvider@@@Z @ 0x102D0F50 (-UnsubscribeFromServices@ModalWindowExperienceManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QAE?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x102D6206 (-erase@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_JU-$hash@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 */

void __thiscall std::list<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>::clear(_DWORD *this)
{
  _DWORD *v2; // esi
  std::_Ref_count_base *v3; // ecx
  _DWORD *v4; // ebx

  v2 = *(_DWORD **)*this;
  *(_DWORD *)*this = *this;
  *(_DWORD *)(*this + 4) = *this;
  this[1] = 0;
  if ( v2 != (_DWORD *)*this )
  {
    do
    {
      v3 = (std::_Ref_count_base *)v2[5];
      v4 = (_DWORD *)*v2;
      if ( v3 )
        std::_Ref_count_base::_Decref(v3);
      operator delete(v2);
      v2 = v4;
    }
    while ( v4 != (_DWORD *)*this );
  }
}
