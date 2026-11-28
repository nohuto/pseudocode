/*
 * XREFs of ??F?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18011EEC8
 * Callers:
 *     ??$_Insert_nohint@AEB_KU_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@std@@_N@1@_NAEB_KU_Not_a_node_tag@1@@Z @ 0x18011EDD8 (--$_Insert_nohint@AEB_KU_Not_a_node_tag@std@@@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$alloc.c)
 * Callees:
 *     <none>
 */

__int64 **__fastcall std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned __int64>>,std::_Iterator_base0>::operator--(
        __int64 **a1)
{
  __int64 **v1; // rax
  __int64 *v3; // rcx
  __int64 *v4; // r8
  __int64 **v5; // r9
  __int64 *v6; // r10
  __int64 *v7; // r11
  __int64 *i; // rax

  v1 = (__int64 **)*a1;
  if ( *((_BYTE *)*a1 + 25) )
  {
    *a1 = v1[2];
    return a1;
  }
  v3 = *v1;
  if ( !*((_BYTE *)*v1 + 25) )
  {
    for ( i = (__int64 *)v3[2]; !*((_BYTE *)i + 25); i = (__int64 *)i[2] )
      v3 = i;
LABEL_7:
    *a1 = v3;
    return a1;
  }
  v3 = v1[1];
  if ( !*((_BYTE *)v3 + 25) )
  {
    v4 = (__int64 *)v1;
    v5 = v1;
    do
    {
      v6 = v3;
      v7 = v3;
      v1 = v5;
      if ( v4 != (__int64 *)*v3 )
        break;
      *a1 = v3;
      v4 = v3;
      v3 = (__int64 *)v3[1];
      v5 = (__int64 **)v7;
      v1 = (__int64 **)v6;
    }
    while ( !*((_BYTE *)v3 + 25) );
  }
  if ( !*((_BYTE *)v1 + 25) )
    goto LABEL_7;
  return a1;
}
