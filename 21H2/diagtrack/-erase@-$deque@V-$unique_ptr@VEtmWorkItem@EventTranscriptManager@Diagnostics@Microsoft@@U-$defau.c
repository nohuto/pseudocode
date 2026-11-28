/*
 * XREFs of ?erase@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x180272C60
 * Callers:
 *     ?NotifySettingUpdate@EventTranscriptManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x18026BA60 (-NotifySettingUpdate@EventTranscriptManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?pop_front@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1800886F8 (-pop_front@-$deque@V-$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U-$d.c)
 *     ?pop_back@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1801149D8 (-pop_back@-$deque@V-$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U-$de.c)
 *     ??$move@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@0@V10@00@Z @ 0x180262ED0 (--$move@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$unique_ptr@VEtmWorkItem@Event.c)
 *     ??$move_backward@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@0@V10@00@Z @ 0x180262F8C (--$move_backward@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$unique_ptr@VEtmWorkI.c)
 */

_QWORD *__fastcall std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::erase(
        _QWORD **a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  char *v4; // r10
  _QWORD **v6; // rdx
  __int64 v8; // r8
  _QWORD **v9; // rcx
  char *v10; // r9
  char *v11; // r11
  __int64 v12; // r14
  __int64 v13; // rdi
  _QWORD **v14; // rax
  _QWORD **v15; // rax
  _QWORD **v16; // rax
  _QWORD *v17; // rdx
  _QWORD ***v18; // rcx
  _QWORD *v19; // rax
  __int128 v21; // [rsp+20h] [rbp-60h] BYREF
  __int64 v22; // [rsp+30h] [rbp-50h]
  __int128 v23; // [rsp+38h] [rbp-48h] BYREF
  char *v24; // [rsp+48h] [rbp-38h]
  __int128 v25; // [rsp+50h] [rbp-30h] BYREF
  char *v26; // [rsp+60h] [rbp-20h]
  _QWORD v27[3]; // [rsp+68h] [rbp-18h] BYREF

  v4 = *(char **)(a3 + 16);
  v6 = 0LL;
  if ( a1 )
    v6 = (_QWORD **)*a1;
  v8 = *(_QWORD *)(a4 + 16);
  v9 = 0LL;
  if ( a1 )
    v9 = (_QWORD **)*a1;
  v10 = (char *)a1[3];
  v11 = (char *)a1[4] + (_QWORD)v10;
  v12 = v4 - v10;
  v13 = v8 - (_QWORD)v4;
  if ( v4 - v10 >= (unsigned __int64)&v11[-v8] )
  {
    v25 = 0LL;
    if ( v6 && *v6 )
      *(_QWORD *)&v25 = **v6;
    v15 = (_QWORD **)*a1;
    v26 = v4;
    v24 = v11;
    v23 = (unsigned __int64)v15;
    v21 = 0LL;
    if ( v9 && *v9 )
      *(_QWORD *)&v21 = **v9;
    v22 = v8;
    std::move<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>>>,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>>>>(
      v27,
      (__int64 **)&v21,
      (__int64 **)&v23,
      (__int64)&v25);
    for ( ; v13; --v13 )
      std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::pop_back(a1);
  }
  else
  {
    v21 = 0LL;
    if ( v9 && *v9 )
      *(_QWORD *)&v21 = **v9;
    v22 = v8;
    v23 = 0LL;
    if ( v6 && *v6 )
      *(_QWORD *)&v23 = **v6;
    v14 = (_QWORD **)*a1;
    v26 = v10;
    v25 = (unsigned __int64)v14;
    v24 = v4;
    std::move_backward<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>>>,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>>>>(
      v27,
      (__int64 **)&v25,
      (__int64 **)&v23,
      (__int64)&v21);
    for ( ; v13; --v13 )
      std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::pop_front(a1);
  }
  v16 = 0LL;
  v17 = a1[3];
  if ( *a1 )
  {
    v18 = (_QWORD ***)**a1;
    if ( v18 )
      v16 = *v18;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( v16 )
  {
    v19 = *v16;
    if ( v19 )
      *a2 = *v19;
  }
  a2[2] = (char *)v17 + v12;
  return a2;
}
