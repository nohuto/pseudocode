/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800F652C
 * Callers:
 *     ?MergeMaps@ForwarderMap@Diagnostics@Microsoft@@QEAAXAEBV123@@Z @ 0x1801B7408 (-MergeMaps@ForwarderMap@Diagnostics@Microsoft@@QEAAXAEBV123@@Z.c)
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAVForwarderMap@23@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x1801EC9D4 (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV-$map@V-$basic_strin.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18022C610 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV-$shar.c)
 *     ?ShouldProviderBeDisallowed@AgentETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x180232844 (-ShouldProviderBeDisallowed@AgentETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@.c)
 *     ?UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180232D8C (-UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsTriggerApplicable@ForwarderMap@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x180236E4C (-IsTriggerApplicable@ForwarderMap@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::find(
        __int64 a1,
        _QWORD *a2,
        char *a3)
{
  _QWORD *v3; // rbp
  _QWORD *v5; // r11
  __int64 *v6; // rax
  char *v7; // rcx
  char *v8; // rdx
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // r10
  int v11; // r9d
  signed __int64 v12; // rcx
  _QWORD *v13; // rax
  unsigned __int64 v14; // r10
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // rdx
  int v17; // ecx
  __int64 v18; // r8
  bool v19; // sf
  _QWORD *result; // rax
  bool v21; // sf

  v3 = *(_QWORD **)a1;
  v5 = *(_QWORD **)a1;
  v6 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  while ( !*((_BYTE *)v6 + 25) )
  {
    v7 = (char *)(v6 + 4);
    v8 = a3;
    if ( *((_QWORD *)a3 + 3) >= 8uLL )
      v8 = *(char **)a3;
    v9 = v6[6];
    if ( (unsigned __int64)v6[7] >= 8 )
      v7 = *(char **)v7;
    v10 = *((_QWORD *)a3 + 2);
    if ( v10 >= v9 )
      v10 = v6[6];
    v11 = 0;
    if ( v10 )
    {
      v12 = v7 - v8;
      while ( 1 )
      {
        if ( *(_WORD *)&v8[v12] < *(_WORD *)v8 )
        {
          v11 = -1;
          goto LABEL_34;
        }
        if ( *(_WORD *)&v8[v12] > *(_WORD *)v8 )
          break;
        if ( v10 == 1 )
          goto LABEL_34;
        --v10;
        v8 += 2;
      }
      v11 = 1;
    }
LABEL_34:
    v21 = v11 < 0;
    if ( v11 )
      goto LABEL_35;
    if ( v9 < *((_QWORD *)a3 + 2) )
    {
LABEL_36:
      v6 = (__int64 *)v6[2];
    }
    else
    {
      if ( v9 > *((_QWORD *)a3 + 2) )
        goto LABEL_40;
      v21 = 0;
LABEL_35:
      if ( v21 )
        goto LABEL_36;
LABEL_40:
      v5 = v6;
      v6 = (__int64 *)*v6;
    }
  }
  if ( v5 == v3 )
    goto LABEL_31;
  v13 = v5 + 4;
  v14 = v5[6];
  if ( v5[7] >= 8uLL )
    v13 = (_QWORD *)*v13;
  v15 = *((_QWORD *)a3 + 2);
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    a3 = *(char **)a3;
  v16 = v5[6];
  if ( v14 >= v15 )
    v16 = v15;
  v17 = 0;
  if ( v16 )
  {
    v18 = a3 - (char *)v13;
    while ( 1 )
    {
      if ( *(_WORD *)((char *)v13 + v18) < *(_WORD *)v13 )
      {
        v17 = -1;
        goto LABEL_29;
      }
      if ( *(_WORD *)((char *)v13 + v18) > *(_WORD *)v13 )
        break;
      if ( v16 == 1 )
        goto LABEL_29;
      --v16;
      v13 = (_QWORD *)((char *)v13 + 2);
    }
    v17 = 1;
  }
LABEL_29:
  v19 = v17 < 0;
  if ( v17 )
  {
LABEL_30:
    if ( v19 )
      goto LABEL_31;
  }
  else if ( v15 <= v14 )
  {
    if ( v15 >= v14 )
    {
      v19 = 0;
      goto LABEL_30;
    }
LABEL_31:
    v5 = v3;
  }
  result = a2;
  *a2 = v5;
  return result;
}
