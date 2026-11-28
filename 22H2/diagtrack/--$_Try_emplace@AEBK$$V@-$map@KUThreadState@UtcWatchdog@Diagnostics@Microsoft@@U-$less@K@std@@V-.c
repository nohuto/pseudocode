/*
 * XREFs of ??$_Try_emplace@AEBK$$V@?$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBK@Z @ 0x1801A0AC8
 * Callers:
 *     ??A?$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@@std@@QEAAAEAUThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEBK@Z @ 0x1801A204C (--A-$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$.c)
 * Callees:
 *     ??0_lambda_60aac96b453e8073357e37e589a1ede1_@@QEAA@AEAV?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@std@@@Z @ 0x1800D2AA8 (--0_lambda_60aac96b453e8073357e37e589a1ede1_@@QEAA@AEAV-$function@$$A6A_NV-$basic_string_view@_W.c)
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x18012D3BC (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x1801359E0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ??R?$less@K@std@@QEBA_NAEBK0@Z @ 0x180139DE0 (--R-$less@K@std@@QEBA_NAEBK0@Z.c)
 *     ??$emplace_hint@AEBUpiecewise_construct_t@std@@V?$tuple@AEBK@2@V?$tuple@$$V@2@@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBK@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1801A1224 (--$emplace_hint@AEBUpiecewise_construct_t@std@@V-$tuple@AEBK@2@V-$tuple@$$V@2@@-$_T_ea_1801A1224.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBK@Z @ 0x1801A7624 (-lower_bound@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@.c)
 */

__int64 __fastcall std::map<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState>::_Try_emplace<unsigned long const &,>(
        const struct _GUID *a1,
        __int64 a2,
        _DWORD *a3)
{
  const unsigned __int64 *v3; // r8
  __int64 v4; // rax
  char v6; // [rsp+30h] [rbp-C8h] BYREF
  char v7; // [rsp+31h] [rbp-C7h] BYREF
  _BYTE v8[2]; // [rsp+32h] [rbp-C6h] BYREF
  BOOL v9; // [rsp+34h] [rbp-C4h]
  _QWORD v10[3]; // [rsp+38h] [rbp-C0h] BYREF
  _QWORD v11[4]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v12; // [rsp+70h] [rbp-88h]
  _QWORD *v13; // [rsp+78h] [rbp-80h]
  const struct _GUID *v14; // [rsp+80h] [rbp-78h]
  __int64 v15; // [rsp+88h] [rbp-70h]
  __int64 v16; // [rsp+90h] [rbp-68h]
  __int64 v17; // [rsp+98h] [rbp-60h]
  __int64 v18; // [rsp+A0h] [rbp-58h]
  _QWORD *v19; // [rsp+A8h] [rbp-50h]
  __int64 v20; // [rsp+B0h] [rbp-48h]
  _QWORD *v21; // [rsp+B8h] [rbp-40h]
  _QWORD *v22; // [rsp+C0h] [rbp-38h]
  _QWORD *v23; // [rsp+C8h] [rbp-30h]
  __int64 v24; // [rsp+E0h] [rbp-18h] BYREF
  char v25; // [rsp+E8h] [rbp-10h] BYREF

  std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::lower_bound(
    a1,
    v10,
    a3);
  v11[2] = a1;
  v11[3] = a1;
  v10[1] = a1;
  v10[2] = a1;
  v12 = *(_QWORD *)&a1->Data1;
  v11[0] = v12;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v11, a1, v3);
  v13 = v11;
  v9 = v10[0] == v11[0];
  if ( v10[0] == v11[0]
    || (v14 = a1,
        v11[1] = a1,
        v15 = v10[0] + 28LL,
        std::less<unsigned long>::operator()((__int64)a1, a3, (_DWORD *)(v10[0] + 28LL))) )
  {
    v6 = 1;
    v18 = std::forward<unsigned long const &>((__int64)v8);
    v4 = std::forward<unsigned long const &>((__int64)a3);
    v19 = _lambda_60aac96b453e8073357e37e589a1ede1_::_lambda_60aac96b453e8073357e37e589a1ede1_(&v24, v4);
    v16 = v10[0];
    v17 = v10[0];
    v20 = v10[0];
    v21 = (_QWORD *)std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::emplace_hint<std::piecewise_construct_t const &,std::tuple<unsigned long const &>,std::tuple<>>(
                      (_DWORD)a1,
                      (unsigned int)&v25,
                      v10[0],
                      (unsigned int)&std::defer_lock,
                      (__int64)v19,
                      v18);
    v22 = v21;
    *(_QWORD *)a2 = *v21;
    *(_BYTE *)(a2 + 8) = *(_BYTE *)std::forward<unsigned long const &>((__int64)&v6);
    return a2;
  }
  else
  {
    v7 = 0;
    v23 = v10;
    *(_QWORD *)a2 = v10[0];
    *(_BYTE *)(a2 + 8) = *(_BYTE *)std::forward<unsigned long const &>((__int64)&v7);
    return a2;
  }
}
