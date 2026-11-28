/*
 * XREFs of ?SendNewSettingsFileList@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXAEBV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1801B75E8
 * Callers:
 *     ?PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@123@@Z @ 0x1801956C8 (-PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2D0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F310 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x180063308 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180063308.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x1800637A8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800AEEC4 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800D21EC (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1800D21EC.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800D4548 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x1800F2110 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@PEBG@?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAAPEAPEBGQEAPEBG$$QEAPEBG@Z @ 0x1801B14BC (--$_Emplace_reallocate@PEBG@-$vector@PEBGV-$allocator@PEBG@std@@@std@@QEAAPEAPEBGQEAPEBG$$QEAPEB.c)
 *     ?UpdateSettingsFileList@UtcToAggregatorHostApiWrapper@Diagnostics@Microsoft@@QEBAJPEAPEBGK@Z @ 0x180249E6C (-UpdateSettingsFileList@UtcToAggregatorHostApiWrapper@Diagnostics@Microsoft@@QEBAJPEAPEBGK@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::SendNewSettingsFileList(__int64 a1, _QWORD **a2)
{
  __int128 v3; // rdi
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  _QWORD *v6; // r14
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  char **v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  char *v12; // rcx
  __int64 v13; // rdi
  unsigned __int16 **v14; // rbx
  __int64 v15; // rdx
  int v16[4]; // [rsp+30h] [rbp-79h] BYREF
  unsigned __int16 **v17[2]; // [rsp+40h] [rbp-69h] BYREF
  __int64 v18; // [rsp+50h] [rbp-59h]
  int v19[4]; // [rsp+60h] [rbp-49h] BYREF
  char *Src[2]; // [rsp+70h] [rbp-39h] BYREF
  __m128i si128; // [rsp+80h] [rbp-29h]
  int v22[4]; // [rsp+90h] [rbp-19h] BYREF
  int *v23; // [rsp+C8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  *(_OWORD *)v17 = 0LL;
  v3 = 0LL;
  v18 = 0LL;
  v4 = *a2;
  v5 = (_QWORD *)**a2;
  *(_QWORD *)v19 = v5;
  while ( v5 != v4 )
  {
    v6 = v5 + 4;
    v7 = v6;
    if ( v6[3] >= 8uLL )
      v7 = (_QWORD *)*v6;
    *(_QWORD *)v16 = v7;
    if ( (_QWORD)v3 == *((_QWORD *)&v3 + 1) )
    {
      std::vector<unsigned short const *>::_Emplace_reallocate<unsigned short const *>(
        (const void **)v17,
        *((_BYTE **)&v3 + 1),
        v16);
      *(_QWORD *)&v3 = v18;
      *((unsigned __int16 ***)&v3 + 1) = v17[1];
    }
    else
    {
      **((_QWORD **)&v3 + 1) = v7;
      *((_QWORD *)&v3 + 1) += 8LL;
      v17[1] = *((unsigned __int16 ***)&v3 + 1);
    }
    v8 = std::operator+<wchar_t>(v22, v6, L";");
    std::wstring::append(Src, v8);
    std::wstring::_Tidy_deallocate((char **)v22);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(v19);
    v5 = *(_QWORD **)v19;
  }
  v9 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v9 = (char **)Src[0];
  *(_QWORD *)v16 = v9;
  v10 = -1LL;
  do
    ++v10;
  while ( *((_WORD *)v9 + v10) );
  *(_QWORD *)&v16[2] = v10;
  *(_OWORD *)v19 = *(_OWORD *)&off_1802E7EC8;
  *(_OWORD *)v22 = *(_OWORD *)&off_1802E7F08;
  v11 = Microsoft::Diagnostics::Utils::Registry::SetString(
          HKEY_LOCAL_MACHINE,
          (__int64)v22,
          (__m128i *)v19,
          (__int64)v16,
          0);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      590LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
      (const char *)(unsigned int)v11);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 1464));
  if ( *(_BYTE *)(a1 + 1544) )
  {
    std::_Mutex_base::unlock((std::_Mutex_base *)(a1 + 1464));
    v14 = v17[0];
    if ( (int)Microsoft::Diagnostics::UtcToAggregatorHostApiWrapper::UpdateSettingsFileList(
                (Microsoft::Diagnostics::UtcToAggregatorHostApiWrapper *)(a1 + 1256),
                (const unsigned __int16 **)v17[0],
                (__int64)(*((_QWORD *)&v3 + 1) - (unsigned __int64)v17[0]) >> 3) < 0 )
    {
      *(_QWORD *)v22 = off_1802E0E40;
      *(_QWORD *)&v22[2] = a1;
      v23 = v22;
      Microsoft::Diagnostics::TpSerialWork::Submit((PTP_WORK *)(a1 + 1032), (__int64)v22);
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v22, v15);
    }
    if ( v14 )
    {
      v13 = v3 - (_QWORD)v14;
      v12 = (char *)v14;
      goto LABEL_22;
    }
  }
  else
  {
    std::_Mutex_base::unlock((std::_Mutex_base *)(a1 + 1464));
    v12 = (char *)v17[0];
    if ( v17[0] )
    {
      v13 = v3 - (unsigned __int64)v17[0];
LABEL_22:
      std::_Deallocate<16,0>(v12, (const struct std::nothrow_t *)(8 * (v13 >> 3)));
    }
  }
  std::wstring::_Tidy_deallocate(Src);
}
