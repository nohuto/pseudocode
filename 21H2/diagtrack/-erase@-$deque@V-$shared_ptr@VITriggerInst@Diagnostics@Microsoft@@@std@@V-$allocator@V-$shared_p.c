/*
 * XREFs of ?erase@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x18023C2C4
 * Callers:
 *     ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUAggregationTableEntry@23@@Z @ 0x18023BA88 (-ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_p.c)
 * Callees:
 *     ?pop_front@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x180112834 (-pop_front@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ?pop_back@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x1801407E0 (-pop_back@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 *     ??$move@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@V10@00@Z @ 0x18023B358 (--$move@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@VITriggerInst@Diag.c)
 *     ??$move_backward@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@V10@00@Z @ 0x18023B42C (--$move_backward@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@VITrigger.c)
 *     ??H?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x18023B804 (--H-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@VITriggerInst@Diagnostic.c)
 */

_QWORD *__fastcall std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::erase(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r10
  _QWORD **v6; // r8
  __int64 v8; // r9
  _QWORD **v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r11
  __int64 v12; // rsi
  __int64 v13; // rdi
  _QWORD **v14; // rax
  _QWORD **v15; // rax
  __int64 v16; // rax
  __int128 v18; // [rsp+20h] [rbp-60h] BYREF
  __int64 v19; // [rsp+30h] [rbp-50h]
  __int128 v20; // [rsp+38h] [rbp-48h] BYREF
  __int64 v21; // [rsp+48h] [rbp-38h]
  __int128 v22; // [rsp+50h] [rbp-30h] BYREF
  __int64 v23; // [rsp+60h] [rbp-20h]
  _QWORD v24[3]; // [rsp+68h] [rbp-18h] BYREF

  v4 = *(_QWORD *)(a3 + 16);
  v6 = 0LL;
  if ( a1 )
    v6 = (_QWORD **)*a1;
  v8 = *(_QWORD *)(a4 + 16);
  v9 = 0LL;
  if ( a1 )
    v9 = (_QWORD **)*a1;
  v10 = a1[3];
  v11 = v10 + a1[4];
  v12 = v4 - v10;
  v13 = v8 - v4;
  if ( v4 - v10 >= (unsigned __int64)(v11 - v8) )
  {
    v22 = 0LL;
    if ( v6 && *v6 )
      *(_QWORD *)&v22 = **v6;
    v15 = (_QWORD **)*a1;
    v23 = v4;
    v21 = v11;
    v20 = (unsigned __int64)v15;
    v18 = 0LL;
    if ( v9 && *v9 )
      *(_QWORD *)&v18 = **v9;
    v19 = v8;
    std::move<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>>(
      v24,
      (__int64 **)&v18,
      (__int64)&v20,
      (__int64 **)&v22);
    for ( ; v13; --v13 )
      std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::pop_back(a1);
  }
  else
  {
    v18 = 0LL;
    if ( v9 && *v9 )
      *(_QWORD *)&v18 = **v9;
    v19 = v8;
    v20 = 0LL;
    if ( v6 && *v6 )
      *(_QWORD *)&v20 = **v6;
    v14 = (_QWORD **)*a1;
    v23 = v10;
    v22 = (unsigned __int64)v14;
    v21 = v4;
    std::move_backward<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>>(
      v24,
      (__int64)&v22,
      (__int64 **)&v20,
      (__int64 **)&v18);
    for ( ; v13; --v13 )
      std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::pop_front(a1);
  }
  v16 = a1[3];
  *((_QWORD *)&v22 + 1) = 0LL;
  v23 = v16;
  *(_QWORD *)&v22 = *a1;
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::operator+(
    (__int64)&v22,
    a2,
    v12);
  return a2;
}
