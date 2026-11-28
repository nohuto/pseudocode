/*
 * XREFs of std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Insert_at_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__&_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void______ @ 0x18019EB74
 * Callers:
 *     std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Insert_nohint_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__&_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void______ @ 0x18019FD64 (std--_Tree_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--Ch_ea_18019FD64.c)
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x1801359E0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Destroy_if_node @ 0x1801A60EC (std--_Tree_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--Ch_ea_1801A60EC.c)
 *     std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_____::_Lrotate @ 0x1801A6800 (std--_Tree_val_std--_Tree_simple_types_std--pair_unsigned_long_const___Microsoft--D_ea_1801A6800.c)
 *     std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_____::_Rrotate @ 0x1801A6A14 (std--_Tree_val_std--_Tree_simple_types_std--pair_unsigned_long_const___Microsoft--D_ea_1801A6A14.c)
 */

Microsoft::Diagnostics::MiniSlot *__fastcall std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Insert_at_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void______(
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

  if ( *(_QWORD *)a1->Data4 >= 0x2E8BA2E8BA2E8B9uLL )
  {
    std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Destroy_if_node(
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
          std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_____::_Lrotate(
            a1,
            v7);
        }
        *(_BYTE *)(*(_QWORD *)(v7 + 8) + 24LL) = 1;
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL) + 24LL) = 0;
        std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_____::_Rrotate(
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
          std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_____::_Rrotate(
            a1,
            v7);
        }
        *(_BYTE *)(*(_QWORD *)(v7 + 8) + 24LL) = 1;
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL) + 24LL) = 0;
        std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_____::_Lrotate(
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
