/*
 * XREFs of std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_83e98d1a4926b3425bac7d6da330651b___ @ 0x1801DD42C
 * Callers:
 *     ?_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z @ 0x1801DD30C (-_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013DDC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Emplace_reallocate@AEBUSELECTED_INPUT_METHOD_DATA@@@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@QEAAPEAUSELECTED_INPUT_METHOD_DATA@@QEAU2@AEBU2@@Z @ 0x1801DD5D0 (--$_Emplace_reallocate@AEBUSELECTED_INPUT_METHOD_DATA@@@-$vector@USELECTED_INPUT_METHOD_DATA@@V-.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

_OWORD *__fastcall std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_83e98d1a4926b3425bac7d6da330651b___(
        _OWORD *a1,
        __int64 a2,
        __int64 a3,
        char **a4)
{
  __int64 i; // rdi
  int v8; // eax
  char *v9; // r8
  int v10; // eax
  char *v11; // r9
  __int64 v12; // rdx
  unsigned __int16 *v13; // rcx
  __int64 v14; // rax
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int64 v23; // rax
  __int128 v24; // xmm1
  _OWORD *result; // rax
  char v26[512]; // [rsp+20h] [rbp-2D8h] BYREF
  unsigned __int16 v27[88]; // [rsp+220h] [rbp-D8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+0h]

  for ( i = a2; i != a3; i += 32LL )
  {
    v8 = StringCchCopyW((char *)v27, 86LL, a4[1]);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xED,
        (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\selectedinputmethodsdata.cpp",
        (const char *)(unsigned int)v8);
      JUMPOUT(0x1801DD5C6LL);
    }
    v9 = (char *)i;
    if ( *(_QWORD *)(i + 24) >= 8uLL )
      v9 = *(char **)i;
    v10 = StringCchCopyW(v26, 256LL, v9);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xF1,
        (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\selectedinputmethodsdata.cpp",
        (const char *)(unsigned int)v10);
      __debugbreak();
    }
    v11 = *a4;
    v12 = *((_QWORD *)*a4 + 131);
    if ( *((_QWORD *)*a4 + 132) == v12 )
    {
      std::vector<SELECTED_INPUT_METHOD_DATA>::_Emplace_reallocate<SELECTED_INPUT_METHOD_DATA const &>(
        v11 + 1040,
        v12,
        v26);
    }
    else
    {
      v13 = (unsigned __int16 *)v26;
      v14 = 5LL;
      do
      {
        v15 = *(_OWORD *)v13;
        v16 = *((_OWORD *)v13 + 1);
        v13 += 64;
        *(_OWORD *)v12 = v15;
        v17 = *((_OWORD *)v13 - 6);
        *(_OWORD *)(v12 + 16) = v16;
        v18 = *((_OWORD *)v13 - 5);
        *(_OWORD *)(v12 + 32) = v17;
        v19 = *((_OWORD *)v13 - 4);
        *(_OWORD *)(v12 + 48) = v18;
        v20 = *((_OWORD *)v13 - 3);
        *(_OWORD *)(v12 + 64) = v19;
        v21 = *((_OWORD *)v13 - 2);
        *(_OWORD *)(v12 + 80) = v20;
        v22 = *((_OWORD *)v13 - 1);
        *(_OWORD *)(v12 + 96) = v21;
        v12 += 128LL;
        *(_OWORD *)(v12 - 16) = v22;
        --v14;
      }
      while ( v14 );
      v23 = *((_QWORD *)v13 + 4);
      v24 = *((_OWORD *)v13 + 1);
      *(_OWORD *)v12 = *(_OWORD *)v13;
      *(_OWORD *)(v12 + 16) = v24;
      *(_QWORD *)(v12 + 32) = v23;
      *(_DWORD *)(v12 + 40) = *((_DWORD *)v13 + 10);
      *((_QWORD *)v11 + 131) += 684LL;
    }
  }
  result = a1;
  *a1 = *(_OWORD *)a4;
  return result;
}
