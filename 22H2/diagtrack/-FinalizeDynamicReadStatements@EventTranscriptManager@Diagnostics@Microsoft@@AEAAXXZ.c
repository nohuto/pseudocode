/*
 * XREFs of ?FinalizeDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011D3D0
 * Callers:
 *     ?CloseReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18011D214 (-CloseReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$set@JU?$less@J@std@@V?$allocator@J@2@@5@V?$span@$$CBJ$0?0@gsl@@3_N@Z @ 0x18026C2B8 (-PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV-$basic_s.c)
 * Callees:
 *     ?reset@?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVSqliteStatement@Diagnostics@Microsoft@@@Z @ 0x18011D47C (-reset@-$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U-$default_delete@VSqliteStatement@D.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAAXXZ @ 0x18011D4A0 (-clear@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@2@$0A@@std@@@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::FinalizeDynamicReadStatements(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  _WORD *v2; // rcx
  _WORD *v3; // rcx

  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((char *)this + 2376, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((char *)this + 2384, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((char *)this + 2392, 0LL);
  v2 = (_WORD *)((char *)this + 2520);
  if ( *((_QWORD *)this + 318) >= 8uLL )
    v2 = (_WORD *)*((_QWORD *)this + 315);
  *((_QWORD *)this + 317) = 0LL;
  *v2 = 0;
  v3 = (_WORD *)((char *)this + 2552);
  if ( *((_QWORD *)this + 322) >= 8uLL )
    v3 = (_WORD *)*((_QWORD *)this + 319);
  *((_QWORD *)this + 321) = 0LL;
  *v3 = 0;
  std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::clear((char *)this + 2584);
  std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::clear((char *)this + 2600);
  std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::clear((char *)this + 2616);
  *((_BYTE *)this + 2632) = 0;
}
