/*
 * XREFs of ?SanitizeSqlString@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1802710B0
 * Callers:
 *     ?PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$set@JU?$less@J@std@@V?$allocator@J@2@@5@V?$span@$$CBJ$0?0@gsl@@3_N@Z @ 0x18026E0E8 (-PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV-$basic_s.c)
 * Callees:
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z @ 0x180063A30 (-reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K@Z.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x180065138 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::SanitizeSqlString(__int64 a1, _QWORD *a2, char **a3)
{
  unsigned __int64 v5; // rsi
  __int16 v6; // dx
  const char *v7; // r9
  unsigned __int64 i; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = a2[1];
  try
  {
    std::wstring::reserve(a3, 2 * v5);
    for ( i = 0LL; i < v5; ++i )
    {
      v6 = *(_WORD *)(*a2 + 2 * i);
      if ( v6 == 39 )
      {
        std::wstring::push_back(a3, 39);
        v6 = 39;
      }
      else if ( v6 == 34 )
      {
        std::wstring::push_back(a3, 34);
        v6 = 34;
      }
      std::wstring::push_back(a3, v6);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x106B,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v7);
  }
  return 0LL;
}
