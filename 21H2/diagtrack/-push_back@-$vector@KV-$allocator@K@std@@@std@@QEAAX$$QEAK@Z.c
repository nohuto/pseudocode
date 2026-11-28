/*
 * XREFs of ?push_back@?$vector@KV?$allocator@K@std@@@std@@QEAAX$$QEAK@Z @ 0x1801DF180
 * Callers:
 *     ?GetIdsForCategory@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@KV?$allocator@K@std@@@5@@Z @ 0x1801DD85C (-GetIdsForCategory@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_traits.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<unsigned long>::push_back(__int64 a1, _DWORD *a2)
{
  _BYTE *v3; // rdx
  __int64 result; // rax

  v3 = *(_BYTE **)(a1 + 8);
  if ( *(_BYTE **)(a1 + 16) == v3 )
    return std::vector<unsigned long>::_Emplace_reallocate<unsigned long>((const void **)a1, v3, a2);
  result = (unsigned int)*a2;
  *(_DWORD *)v3 = result;
  *(_QWORD *)(a1 + 8) += 4LL;
  return result;
}
