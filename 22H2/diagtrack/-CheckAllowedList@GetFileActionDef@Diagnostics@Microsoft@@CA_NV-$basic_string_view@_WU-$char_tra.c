/*
 * XREFs of ?CheckAllowedList@GetFileActionDef@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x180048854
 * Callers:
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18027D1D0 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180022680 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$regex_traits@_W@std@@QEAA@XZ @ 0x180046B34 (--0-$regex_traits@_W@std@@QEAA@XZ.c)
 *     ??$_Reset@PEB_W@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXPEB_W0W4syntax_option_type@regex_constants@1@Uforward_iterator_tag@1@@Z @ 0x180046B88 (--$_Reset@PEB_W@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@AEAAXPEB_W0W4syntax_option_type@re.c)
 *     ??1?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@XZ @ 0x180046E58 (--1-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@XZ.c)
 *     ??$?0U?$char_traits@_W@std@@V?$allocator@_W@1@@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@W4syntax_option_type@regex_constants@1@@Z @ 0x1800487F4 (--$-0U-$char_traits@_W@std@@V-$allocator@_W@1@@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEA.c)
 *     ??$regex_search@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@@std@@YA_NV?$_String_view_iterator@U?$char_traits@_W@std@@@0@0AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@@Z @ 0x180048A28 (--$regex_search@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@_WV-$regex_traits@_W@2@@st.c)
 *     ?ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180048A50 (-ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_W.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall Microsoft::Diagnostics::GetFileActionDef::CheckAllowedList(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  unsigned int v6; // ebx
  _QWORD *v7; // rdi
  __int64 v8; // r15
  __int64 *v9; // rax
  int v10; // ebx
  char **v11; // rcx
  char **v12; // rdx
  char **v13; // rcx
  char **v14; // rdx
  char v15; // si
  __int64 v17; // [rsp+40h] [rbp-71h] BYREF
  _QWORD v18[4]; // [rsp+48h] [rbp-69h] BYREF
  __int64 v19; // [rsp+68h] [rbp-49h] BYREF
  _QWORD v20[4]; // [rsp+70h] [rbp-41h] BYREF
  __int64 v21[5]; // [rsp+90h] [rbp-21h] BYREF
  char *v22[2]; // [rsp+B8h] [rbp+7h] BYREF
  __int64 v23; // [rsp+C8h] [rbp+17h]
  unsigned __int64 v24; // [rsp+D0h] [rbp+1Fh]

  v6 = 0;
  v7 = (_QWORD *)Microsoft::Diagnostics::GetFileActionDef::m_allowedList;
  v8 = qword_1803954F8;
  while ( v7 != (_QWORD *)v8 )
  {
    std::wstring::wstring((__int64)v22, (__int64)v7);
    Microsoft::Diagnostics::Utils::String::ExpandAllowedListEnvironmentString(v22);
    v9 = std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::basic_regex<wchar_t,std::regex_traits<wchar_t>>(v21, v7);
    v10 = v6 | 1;
    if ( (unsigned __int8)std::regex_search<std::_String_view_iterator<std::char_traits<wchar_t>>,wchar_t,std::regex_traits<wchar_t>>(
                            *a1,
                            *a1 + 2LL * a1[1],
                            v9) )
      goto LABEL_15;
    v19 = 0LL;
    std::regex_traits<wchar_t>::regex_traits<wchar_t>(v20);
    v11 = v22;
    if ( v24 >= 8 )
      v11 = (char **)v22[0];
    v12 = v22;
    if ( v24 >= 8 )
      v12 = (char **)v22[0];
    std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::_Reset<wchar_t const *>(
      &v19,
      (__int64)v12,
      (__int64)v11 + 2 * v23);
    v10 |= 2u;
    if ( (unsigned __int8)std::regex_search<std::_String_view_iterator<std::char_traits<wchar_t>>,wchar_t,std::regex_traits<wchar_t>>(
                            *a2,
                            *a2 + 2LL * a2[1],
                            &v19) )
      goto LABEL_15;
    v17 = 0LL;
    std::regex_traits<wchar_t>::regex_traits<wchar_t>(v18);
    v13 = v22;
    if ( v24 >= 8 )
      v13 = (char **)v22[0];
    v14 = v22;
    if ( v24 >= 8 )
      v14 = (char **)v22[0];
    std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::_Reset<wchar_t const *>(
      &v17,
      (__int64)v14,
      (__int64)v13 + 2 * v23);
    v10 |= 4u;
    if ( (unsigned __int8)std::regex_search<std::_String_view_iterator<std::char_traits<wchar_t>>,wchar_t,std::regex_traits<wchar_t>>(
                            *a3,
                            *a3 + 2LL * a3[1],
                            &v17) )
LABEL_15:
      v15 = 1;
    else
      v15 = 0;
    if ( (v10 & 4) != 0 )
    {
      v10 &= ~4u;
      std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::~basic_regex<wchar_t,std::regex_traits<wchar_t>>((__int64)&v17);
    }
    if ( (v10 & 2) != 0 )
    {
      v10 &= ~2u;
      std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::~basic_regex<wchar_t,std::regex_traits<wchar_t>>((__int64)&v19);
    }
    v6 = v10 & 0xFFFFFFFE;
    std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::~basic_regex<wchar_t,std::regex_traits<wchar_t>>((__int64)v21);
    std::wstring::_Tidy_deallocate(v22);
    if ( v15 )
      return 1;
    v7 += 4;
  }
  return 0;
}
