/*
 * XREFs of ?SetNewStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18026F42C
 * Callers:
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801437C0 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18002CB30 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@H@Z @ 0x180079A20 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@H@Z.c)
 *     ??_D?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180079AF0 (--_D-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180082230 (-str@-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180082F50 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ?SetWalMode@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x18011DB88 (-SetWalMode@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?Exec@SqlConnection@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180266C90 (-Exec@SqlConnection@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_traits@D@std@@@std.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::SetNewStoreConfiguration(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  Microsoft::Diagnostics::SqlConnection *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 *v6; // rbx
  __int128 v7; // rax
  __int128 v8; // [rsp+30h] [rbp-148h] BYREF
  _BYTE v9[16]; // [rsp+40h] [rbp-138h] BYREF
  _BYTE v10[240]; // [rsp+50h] [rbp-128h] BYREF
  char *v11[4]; // [rsp+140h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  if ( *((_BYTE *)this + 1939) )
  {
    v3 = (Microsoft::Diagnostics::SqlConnection *)*((_QWORD *)this + 244);
    if ( v3 )
    {
      Microsoft::Diagnostics::SqlConnection::SetWalMode(v3, 0, 0x3E8u);
      std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v9);
      v4 = std::operator<<<std::char_traits<char>>((__int64)v10, (__int64)"PRAGMA user_version = ");
      v5 = std::ostream::operator<<(v4, *((unsigned int *)this + 2));
      std::operator<<<std::char_traits<char>>(v5, (__int64)";");
      v6 = (__int64 *)*((_QWORD *)this + 244);
      *(_QWORD *)&v7 = std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::str(
                         (__int64)v9,
                         (__int64)v11);
      *((_QWORD *)&v7 + 1) = *(_QWORD *)(v7 + 16);
      if ( *(_QWORD *)(v7 + 24) >= 0x10uLL )
        *(_QWORD *)&v7 = *(_QWORD *)v7;
      v8 = v7;
      Microsoft::Diagnostics::SqlConnection::Exec(v6, (__int64 *)&v8);
      std::string::_Tidy_deallocate(v11);
      std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'((__int64)v9);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9CB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)0x8000FFFFLL);
      return 2147549183LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9C9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x80070426LL);
    return 2147943462LL;
  }
}
