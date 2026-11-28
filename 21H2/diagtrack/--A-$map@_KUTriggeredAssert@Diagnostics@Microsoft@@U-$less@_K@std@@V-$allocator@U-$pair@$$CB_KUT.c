/*
 * XREFs of ??A?$map@_KUTriggeredAssert@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@@5@@std@@QEAAAEAUTriggeredAssert@Diagnostics@Microsoft@@AEB_K@Z @ 0x1802478F4
 * Callers:
 *     ?AssertWorker@TelemetryAssert@Diagnostics@Microsoft@@AEAAX_K_NK1@Z @ 0x1802479FC (-AssertWorker@TelemetryAssert@Diagnostics@Microsoft@@AEAAX_K_NK1@Z.c)
 * Callees:
 *     ??$emplace_hint@AEBUpiecewise_construct_t@std@@V?$tuple@AEB_K@2@V?$tuple@$$V@2@@?$_Tree@V?$_Tmap_traits@_KUTriggeredAssert@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEB_K@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18024785C (--$emplace_hint@AEBUpiecewise_construct_t@std@@V-$tuple@AEB_K@2@V-$tuple@$$V@2@@-$_Tree@V-$_Tmap.c)
 */

__int64 *__fastcall std::map<unsigned __int64,Microsoft::Diagnostics::TriggeredAssert>::operator[](
        __int64 *a1,
        unsigned __int64 *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  __int64 *v4; // rax
  __int64 v5; // r8
  unsigned __int64 *v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v4 = (__int64 *)*a1;
  v5 = *(_QWORD *)(*a1 + 8);
  if ( *(_BYTE *)(v5 + 25) )
    goto LABEL_9;
  a4 = *a2;
  do
  {
    if ( *(_QWORD *)(v5 + 32) >= a4 )
    {
      v4 = (__int64 *)v5;
      v5 = *(_QWORD *)v5;
    }
    else
    {
      v5 = *(_QWORD *)(v5 + 16);
    }
  }
  while ( !*(_BYTE *)(v5 + 25) );
  if ( v4 == (__int64 *)*a1 || a4 < v4[4] )
  {
LABEL_9:
    v7 = a2;
    v4 = (__int64 *)*std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::TriggeredAssert,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggeredAssert>>,0>>::emplace_hint<std::piecewise_construct_t const &,std::tuple<unsigned __int64 const &>,std::tuple<>>(
                       a1,
                       &v8,
                       v4,
                       a4,
                       &v7);
  }
  return v4 + 5;
}
