/*
 * XREFs of ??$_Insert_at@AEAU?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@1@1@Z @ 0x18019E8FC
 * Callers:
 *     ??$_Insert_hint@AEAU?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18019ECE4 (--$_Insert_hint@AEAU-$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAU-$_Tre.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18019FC54 (--$_Insert_nohint@AEAU-$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAU-$_T.c)
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x1801350A0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ?_Destroy_if_node@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1801A5AD4 (-_Destroy_if_node@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$le.c)
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1801A627C (-_Lrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Mi.c)
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1801A6494 (-_Rrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Mi.c)
 */

Microsoft::Diagnostics::MiniSlot *__fastcall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::_Insert_at<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *> *>(
        const struct _GUID *a1,
        Microsoft::Diagnostics::MiniSlot *a2,
        const unsigned __int64 *a3,
        _QWORD *a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v7; // [rsp+20h] [rbp-68h]
  __int64 v10; // [rsp+A8h] [rbp+20h]
  __int64 v11; // [rsp+A8h] [rbp+20h]

  if ( *(_QWORD *)a1->Data4 >= 0x666666666666665uLL )
  {
    std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::_Destroy_if_node(
      a1,
      a6);
    std::_Xlength_error("map/set<T> too long");
  }
  ++*(_QWORD *)a1->Data4;
  *(_QWORD *)(a6 + 8) = a4;
  if ( a4 == *(_QWORD **)&a1->Data1 )
  {
    *(_QWORD *)(*(_QWORD *)&a1->Data1 + 8LL) = a6;
    **(_QWORD **)&a1->Data1 = a6;
    *(_QWORD *)(*(_QWORD *)&a1->Data1 + 16LL) = a6;
  }
  else if ( (_BYTE)a3 )
  {
    *a4 = a6;
    if ( a4 == **(_QWORD ***)&a1->Data1 )
      **(_QWORD **)&a1->Data1 = a6;
  }
  else
  {
    a4[2] = a6;
    if ( a4 == *(_QWORD **)(*(_QWORD *)&a1->Data1 + 16LL) )
      *(_QWORD *)(*(_QWORD *)&a1->Data1 + 16LL) = a6;
  }
  v7 = a6;
  while ( !*(_BYTE *)(*(_QWORD *)(v7 + 8) + 24LL) )
  {
    if ( *(_QWORD *)(v7 + 8) == **(_QWORD **)(*(_QWORD *)(v7 + 8) + 8LL) )
    {
      v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL) + 16LL);
      if ( *(_BYTE *)(v10 + 24) )
      {
        if ( v7 == *(_QWORD *)(*(_QWORD *)(v7 + 8) + 16LL) )
        {
          v7 = *(_QWORD *)(v7 + 8);
          std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>>::_Lrotate(
            a1,
            v7);
        }
        *(_BYTE *)(*(_QWORD *)(v7 + 8) + 24LL) = 1;
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL) + 24LL) = 0;
        std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>>::_Rrotate(
          a1,
          *(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL));
      }
      else
      {
        *(_BYTE *)(*(_QWORD *)(v7 + 8) + 24LL) = 1;
        *(_BYTE *)(v10 + 24) = 1;
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL) + 24LL) = 0;
        v7 = *(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL);
      }
    }
    else
    {
      v11 = **(_QWORD **)(*(_QWORD *)(v7 + 8) + 8LL);
      if ( *(_BYTE *)(v11 + 24) )
      {
        if ( v7 == **(_QWORD **)(v7 + 8) )
        {
          v7 = *(_QWORD *)(v7 + 8);
          std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>>::_Rrotate(
            a1,
            v7);
        }
        *(_BYTE *)(*(_QWORD *)(v7 + 8) + 24LL) = 1;
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL) + 24LL) = 0;
        std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>>::_Lrotate(
          a1,
          *(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL));
      }
      else
      {
        *(_BYTE *)(*(_QWORD *)(v7 + 8) + 24LL) = 1;
        *(_BYTE *)(v11 + 24) = 1;
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL) + 24LL) = 0;
        v7 = *(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL);
      }
    }
  }
  *(_BYTE *)(*(_QWORD *)(*(_QWORD *)&a1->Data1 + 8LL) + 24LL) = 1;
  *(_QWORD *)a2 = a6;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(a2, a1, a3);
  return a2;
}
