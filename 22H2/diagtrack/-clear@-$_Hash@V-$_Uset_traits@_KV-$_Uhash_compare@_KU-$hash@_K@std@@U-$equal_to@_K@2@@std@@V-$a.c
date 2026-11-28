/*
 * XREFs of ?clear@?$_Hash@V?$_Uset_traits@_KV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAAXXZ @ 0x18019B348
 * Callers:
 *     ??4?$unordered_set@_KU?$hash@_K@std@@U?$equal_to@_K@2@V?$allocator@_K@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18019A048 (--4-$unordered_set@_KU-$hash@_K@std@@U-$equal_to@_K@2@V-$allocator@_K@2@@std@@QEAAAEAV01@$$QEAV0.c)
 *     ?NotifySettingUpdate@EventBlockCache@Diagnostics@Microsoft@@UEAAXXZ @ 0x18019A710 (-NotifySettingUpdate@EventBlockCache@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@_KPEAX@std@@@std@@@?$_List_node@_KPEAX@std@@SAXAEAV?$allocator@U?$_List_node@_KPEAX@std@@@1@PEAU01@@Z @ 0x180130ADC (--$_Free_non_head@V-$allocator@U-$_List_node@_KPEAX@std@@@std@@@-$_List_node@_KPEAX@std@@SAXAEAV.c)
 */

unsigned __int64 __fastcall std::_Hash<std::_Uset_traits<unsigned __int64,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<unsigned __int64>,0>>::clear(
        __int64 *a1)
{
  unsigned __int64 result; // rax
  void *v3; // rdi
  unsigned __int64 v4; // rcx

  std::_List_node<unsigned __int64,void *>::_Free_non_head<std::allocator<std::_List_node<unsigned __int64,void *>>>(
    (__int64)a1,
    a1[1]);
  *(_QWORD *)a1[1] = a1[1];
  *(_QWORD *)(a1[1] + 8) = a1[1];
  result = 0LL;
  a1[2] = 0LL;
  v3 = (void *)a1[3];
  v4 = (unsigned __int64)(a1[4] - (_QWORD)v3 + 7) >> 3;
  if ( (unsigned __int64)v3 > a1[4] )
    v4 = 0LL;
  if ( v4 )
  {
    result = a1[1];
    memset64(v3, result, v4);
  }
  return result;
}
