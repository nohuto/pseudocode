/*
 * XREFs of ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1801A6494
 * Callers:
 *     ??$_Insert_at@AEAU?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@1@1@Z @ 0x18019E8FC (--$_Insert_at@AEAU-$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAU-$_Tree_.c)
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1801A5B1C (-_Extract@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Mi.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>>::_Rrotate(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *result; // rax
  __int64 v3; // [rsp+0h] [rbp-18h]

  v3 = *a2;
  *a2 = *(_QWORD *)(*a2 + 16LL);
  if ( !*(_BYTE *)(*(_QWORD *)(v3 + 16) + 25LL) )
    *(_QWORD *)(*(_QWORD *)(v3 + 16) + 8LL) = a2;
  *(_QWORD *)(v3 + 8) = a2[1];
  if ( a2 == *(_QWORD **)(*(_QWORD *)a1 + 8LL) )
  {
    *(_QWORD *)(*(_QWORD *)a1 + 8LL) = v3;
  }
  else if ( a2 == *(_QWORD **)(a2[1] + 16LL) )
  {
    *(_QWORD *)(a2[1] + 16LL) = v3;
  }
  else
  {
    *(_QWORD *)a2[1] = v3;
  }
  *(_QWORD *)(v3 + 16) = a2;
  result = a2;
  a2[1] = v3;
  return result;
}
