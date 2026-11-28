/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAU?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@1@PEAU?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@1@@Z @ 0x1800A29EC
 * Callers:
 *     ??$_Insert_hint@AEAU?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAU?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@std@@@std@@@1@AEAU?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@1@PEAU?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@1@@Z @ 0x1800A21CC (--$_Insert_hint@AEAU-$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEA.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAU?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@1@AEAU?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@1@1@Z @ 0x1800A1A4C (--$_Insert_at@AEAU-$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAU-.c)
 *     ??Mdetails@tip@@YA_NAEBUAggregateReportId@01@0@Z @ 0x1800A605C (--Mdetails@tip@@YA_NAEBUAggregateReportId@01@0@Z.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x1800B38F8 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<tip::details::AggregateReportId,tip::details::AggregateReportData,std::less<tip::details::AggregateReportId>,tip::details_abi::allocator<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>>,0>>::_Insert_nohint<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData> &,std::_Tree_node<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>,void *> *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        PVOID P)
{
  _QWORD *v7; // r9
  __int64 *v8; // r11
  char v9; // r10
  __int64 v10; // r8
  __int64 *v11; // r8
  _QWORD *v12; // rbx
  __int64 *v13; // rax
  __int64 v14; // rax
  _QWORD *i; // rax
  void *v16; // rdx
  char v17; // r10
  int v19; // [rsp+20h] [rbp-18h]
  __int64 v20; // [rsp+40h] [rbp+8h] BYREF

  v7 = (_QWORD *)*a1;
  v8 = a1;
  v9 = 1;
  v10 = *(_QWORD *)(*a1 + 8);
  while ( !*(_BYTE *)(v10 + 25) )
  {
    v9 = tip::details::operator<(a4, v10 + 28);
    if ( v9 )
      v10 = *v11;
    else
      v10 = v11[2];
  }
  v12 = v7;
  if ( v9 )
  {
    if ( v7 == *(_QWORD **)*v8 )
    {
      LOBYTE(v10) = 1;
      goto LABEL_9;
    }
    if ( *((_BYTE *)v7 + 25) )
    {
      v12 = (_QWORD *)v7[2];
    }
    else
    {
      v14 = *v7;
      if ( *(_BYTE *)(*v7 + 25LL) )
      {
        for ( i = (_QWORD *)v7[1]; !*((_BYTE *)i + 25) && v12 == (_QWORD *)*i; i = (_QWORD *)i[1] )
          v12 = i;
        if ( *((_BYTE *)v12 + 25) )
          i = v12;
        v12 = i;
      }
      else
      {
        do
        {
          v12 = (_QWORD *)v14;
          v14 = *(_QWORD *)(v14 + 16);
        }
        while ( !*(_BYTE *)(v14 + 25) );
      }
    }
  }
  if ( !(unsigned __int8)tip::details::operator<((char *)v12 + 28, a4) )
  {
    tip::details_abi::RtlFreeFastFailOnErr(P, v16);
    *(_QWORD *)a2 = v12;
    *(_BYTE *)(a2 + 8) = 0;
    return a2;
  }
  LOBYTE(v10) = v17;
LABEL_9:
  v13 = std::_Tree<std::_Tmap_traits<tip::details::AggregateReportId,tip::details::AggregateReportData,std::less<tip::details::AggregateReportId>,tip::details_abi::allocator<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>>,0>>::_Insert_at<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData> &,std::_Tree_node<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>,void *> *>(
          v8,
          &v20,
          v10,
          v7,
          v19,
          (__int64)P);
  *(_BYTE *)(a2 + 8) = 1;
  *(_QWORD *)a2 = *v13;
  return a2;
}
