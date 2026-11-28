/*
 * XREFs of ?AddEnvironmentVariableToBlock@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@_WV?$allocator@_W@std@@@std@@PEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@6@1@Z @ 0x1802A8740
 * Callers:
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x1802A8A44 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180013774 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Traits_compare@U?$char_traits@_W@std@@@std@@YAHQEB_W_K01@Z @ 0x180092910 (--$_Traits_compare@U-$char_traits@_W@std@@@std@@YAHQEB_W_K01@Z.c)
 *     ??$copy@PEA_WV?$back_insert_iterator@V?$vector@_WV?$allocator@_W@std@@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$vector@_WV?$allocator@_W@std@@@std@@@0@PEA_W0V10@@Z @ 0x1802A85E8 (--$copy@PEA_WV-$back_insert_iterator@V-$vector@_WV-$allocator@_W@std@@@std@@@std@@@std@@YA-AV-$b.c)
 *     ??$copy@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V?$back_insert_iterator@V?$vector@_WV?$allocator@_W@std@@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$vector@_WV?$allocator@_W@std@@@std@@@0@V?$_String_view_iterator@U?$char_traits@_W@std@@@0@0V10@@Z @ 0x1802A865C (--$copy@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@V-$back_insert_iterator@V-$vector@.c)
 *     ?_Reallocate_exactly@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_K@Z @ 0x1802AB4F8 (-_Reallocate_exactly@-$vector@_WV-$allocator@_W@std@@@std@@AEAAX_K@Z.c)
 *     ?push_back@?$vector@_WV?$allocator@_W@std@@@std@@QEAAX$$QEA_W@Z @ 0x1802AB570 (-push_back@-$vector@_WV-$allocator@_W@std@@@std@@QEAAX$$QEA_W@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::Utils::String::AddEnvironmentVariableToBlock(
        _QWORD *a1,
        char *a2,
        unsigned __int16 **a3,
        __int64 a4)
{
  __int64 v7; // rcx
  bool v8; // dl
  bool i; // zf
  unsigned int v10; // r12d
  unsigned __int64 v11; // rdx
  __int64 v12; // rsi
  __int64 v13; // r8
  char *v14; // r14
  int v15; // eax
  char *v16; // rcx
  char *v17; // r15
  __int64 v19; // [rsp+28h] [rbp-18h]
  __int64 v20; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  __int64 v22; // [rsp+88h] [rbp+48h] BYREF
  _WORD **v23; // [rsp+98h] [rbp+58h]

  v23 = (_WORD **)a4;
  if ( !a2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x65A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  LODWORD(v7) = 0;
  v8 = *(_WORD *)a2 == 0;
  for ( i = *((_WORD *)a2 + 1) == 0; !v8 || !i; i = *(_WORD *)&a2[2 * v7 + 2] == 0 )
  {
    v7 = (unsigned int)(v7 + 1);
    v8 = *(_WORD *)&a2[2 * v7] == 0;
  }
  v10 = v7 + 2;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v19 = (unsigned int)(v7 + 2);
  v11 = (unsigned __int64)a3[1] + v19 + *(_QWORD *)(a4 + 8) + 2;
  if ( v11 )
  {
    if ( v11 > 0x7FFFFFFFFFFFFFFFLL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
    std::vector<wchar_t>::_Reallocate_exactly(a1);
  }
  LODWORD(v12) = 0;
  while ( (unsigned int)v12 < v10 )
  {
    v13 = 2LL * (unsigned int)v12;
    v22 = v13;
    v14 = &a2[v13];
    if ( &a2[v13] )
    {
      v15 = wcsnlen((const wchar_t *)&a2[v13], v10 - (unsigned int)v12);
      v13 = v22;
    }
    else
    {
      v15 = 0;
    }
    if ( !v15 )
      break;
    v16 = v14;
    v12 = (unsigned int)(v15 + 1 + v12);
    v17 = &a2[2 * v12];
    if ( v14 != v17 )
    {
      do
      {
        if ( *(_WORD *)v16 == 61 )
          break;
        v16 += 2;
      }
      while ( v16 != v17 );
    }
    if ( (int)std::_Traits_compare<std::char_traits<wchar_t>>(
                (__int64)v14,
                (unsigned int)((&v16[-v13] - a2) >> 1),
                *a3,
                _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0]) > 0 )
    {
      std::copy<std::_String_view_iterator<std::char_traits<wchar_t>>,std::back_insert_iterator<std::vector<wchar_t>>>(
        &v22,
        *a3,
        &(*a3)[(_QWORD)a3[1]],
        (__int64)a1);
      LOWORD(v22) = 61;
      std::vector<wchar_t>::push_back(a1, &v22);
      std::copy<std::_String_view_iterator<std::char_traits<wchar_t>>,std::back_insert_iterator<std::vector<wchar_t>>>(
        &v22,
        *v23,
        &(*v23)[(_QWORD)v23[1]],
        (__int64)a1);
      LOWORD(v22) = 0;
      std::vector<wchar_t>::push_back(a1, &v22);
      std::copy<wchar_t *,std::back_insert_iterator<std::vector<wchar_t>>>(&v22, v14, &a2[2 * v19], (__int64)a1);
      return a1;
    }
    std::copy<wchar_t *,std::back_insert_iterator<std::vector<wchar_t>>>(&v20, v14, &a2[2 * v12], (__int64)a1);
  }
  std::copy<std::_String_view_iterator<std::char_traits<wchar_t>>,std::back_insert_iterator<std::vector<wchar_t>>>(
    &v22,
    *a3,
    &(*a3)[(_QWORD)a3[1]],
    (__int64)a1);
  LOWORD(v22) = 61;
  std::vector<wchar_t>::push_back(a1, &v22);
  std::copy<std::_String_view_iterator<std::char_traits<wchar_t>>,std::back_insert_iterator<std::vector<wchar_t>>>(
    &v22,
    *v23,
    &(*v23)[(_QWORD)v23[1]],
    (__int64)a1);
  LOWORD(v22) = 0;
  std::vector<wchar_t>::push_back(a1, &v22);
  LOWORD(v22) = 0;
  std::vector<wchar_t>::push_back(a1, &v22);
  return a1;
}
