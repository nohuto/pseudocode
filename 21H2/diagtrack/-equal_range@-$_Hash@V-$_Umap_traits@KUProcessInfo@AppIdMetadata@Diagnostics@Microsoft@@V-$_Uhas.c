/*
 * XREFs of ?equal_range@?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V12@@2@AEBK@Z @ 0x180027A50
 * Callers:
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x1800275DC (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 * Callees:
 *     <none>
 */

__int64 **__fastcall std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::equal_range(
        _QWORD *a1,
        __int64 **a2,
        unsigned __int8 *a3)
{
  __int64 v6; // rcx
  __int64 *v7; // rdx
  unsigned __int64 v8; // r8
  __int64 *v9; // r11
  __int64 v10; // r10
  __int64 *i; // rax
  __int64 *v12; // rbx
  __int64 *v13; // rcx
  __int64 **result; // rax
  __int64 *v15; // rcx
  __int64 v16; // r8

  v6 = a1[3];
  v7 = (__int64 *)a1[1];
  v8 = 2
     * ((0x100000001B3LL
       * (a3[3] ^ (0x100000001B3LL
                 * (a3[2] ^ (0x100000001B3LL * (a3[1] ^ (0x100000001B3LL * (*a3 ^ 0xCBF29CE484222325uLL)))))))) & a1[6]);
  v9 = *(__int64 **)(v6 + 8 * v8);
  v10 = v6 + 8 * v8;
  for ( i = v9; ; i = (__int64 *)*i )
  {
    v12 = i;
    if ( v9 == v7 )
      v13 = v7;
    else
      v13 = **(__int64 ***)(v10 + 8);
    if ( i == v13 )
      goto LABEL_5;
    if ( *((_DWORD *)i + 4) == *(_DWORD *)a3 )
      break;
  }
  v15 = i;
  while ( 1 )
  {
    v16 = v9 == v7 ? (__int64)v7 : **(_QWORD **)(v10 + 8);
    if ( i == (__int64 *)v16 || *(_DWORD *)a3 != *((_DWORD *)i + 4) )
      break;
    i = (__int64 *)*i;
  }
  if ( v12 == i )
  {
LABEL_5:
    *a2 = v7;
    result = a2;
    a2[1] = v7;
    return result;
  }
  a2[1] = i;
  result = a2;
  *a2 = v15;
  return result;
}
