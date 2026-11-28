/*
 * XREFs of ?remove@?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAAXAEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18002AA80
 * Callers:
 *     ?GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ @ 0x180029D98 (-GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18002A380 (-GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18002A850 (-FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x18002B498 (-QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>::remove(
        char ***a1,
        char *a2)
{
  char *v2; // rdi
  char *v5; // rbx
  char *i; // rcx
  char *v7; // rbp

  v2 = (char *)*a1;
  v5 = (char *)*a1;
  for ( i = **a1; i != v2; i = v7 )
  {
    v7 = *(char **)i;
    if ( *((_QWORD *)i + 2) == *(_QWORD *)a2 )
    {
      if ( i + 16 == a2 )
      {
        v5 = i;
      }
      else
      {
        **((_QWORD **)i + 1) = v7;
        *(_QWORD *)(*(_QWORD *)i + 8LL) = *((_QWORD *)i + 1);
        std::_Deallocate<16,0>(i, (const struct std::nothrow_t *)0x18);
        a1[1] = (char **)((char *)a1[1] - 1);
      }
    }
  }
  if ( v5 != v2 )
  {
    **((_QWORD **)v5 + 1) = *(_QWORD *)v5;
    *(_QWORD *)(*(_QWORD *)v5 + 8LL) = *((_QWORD *)v5 + 1);
    std::_Deallocate<16,0>(v5, (const struct std::nothrow_t *)0x18);
    a1[1] = (char **)((char *)a1[1] - 1);
  }
}
