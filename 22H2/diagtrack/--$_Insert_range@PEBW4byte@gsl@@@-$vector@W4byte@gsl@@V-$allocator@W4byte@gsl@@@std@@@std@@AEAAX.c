/*
 * XREFs of ??$_Insert_range@PEBW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@PEBW4byte@gsl@@1Uforward_iterator_tag@1@@Z @ 0x1800BF140
 * Callers:
 *     ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1800BEA50 (-PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$all.c)
 *     ??$insert@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@X@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@1@Z @ 0x1800BF088 (--$insert@V-$span_iterator@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@$0A@@details@gsl@@X@-$vector@W4byte.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180149404 (--2@YAPEAX_K@Z.c)
 *     memmove_0 @ 0x1802B24A3 (memmove_0.c)
 */

void __fastcall std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte const *>(
        __int64 a1,
        _BYTE *a2,
        const void *a3,
        __int64 a4)
{
  size_t v7; // rdi
  char *v8; // r9
  char *v9; // r12
  __int64 v10; // rcx
  _BYTE *v11; // r15
  signed __int64 v12; // r15
  signed __int64 v13; // r12
  char *v14; // rsi
  size_t v15; // r8
  unsigned __int64 v16; // r13
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rax
  const struct std::nothrow_t *v19; // rsi
  char *v20; // r15
  char *v21; // r12
  char *v22; // rdx
  char *v23; // rcx
  size_t v24; // rcx
  void *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  char v29; // [rsp+80h] [rbp+28h]

  v7 = a4 - (_QWORD)a3;
  v8 = *(char **)a1;
  v9 = &a2[-*(_QWORD *)a1];
  if ( v7 == 1 && a2 == *(_BYTE **)(a1 + 8) )
  {
    v29 = 1;
  }
  else
  {
    v29 = 0;
    if ( !v7 )
      return;
  }
  v10 = *(_QWORD *)(a1 + 16);
  v11 = *(_BYTE **)(a1 + 8);
  if ( v7 <= v10 - (__int64)v11 )
  {
    v13 = v11 - a2;
    if ( v7 < v11 - a2 )
    {
      memmove_0(v11, &v11[-v7], v7);
      *(_QWORD *)(a1 + 8) = &v11[v7];
      memmove_0(&a2[v7], a2, &v11[-v7] - a2);
    }
    else
    {
      v14 = &a2[v7];
      memmove_0(&a2[v7], a2, v11 - a2);
      *(_QWORD *)(a1 + 8) = &v14[v13];
    }
    memmove_0(a2, a3, v7);
  }
  else
  {
    v12 = v11 - v8;
    if ( v7 > 0x7FFFFFFFFFFFFFFFLL - v12 )
      std::_Xlength_error("vector<T> too long");
    v16 = v12 + v7;
    v17 = v10 - (_QWORD)v8;
    v18 = v17 >> 1;
    if ( v17 > 0x7FFFFFFFFFFFFFFFLL - (v17 >> 1) || (v19 = (const struct std::nothrow_t *)(v17 + v18), v17 + v18 < v16) )
      v19 = (const struct std::nothrow_t *)(v12 + v7);
    if ( (unsigned __int64)v19 >= 0x1000 )
    {
      v24 = (size_t)v19 + 39;
      if ( (const struct std::nothrow_t *)((char *)v19 + 39) < v19 )
        v24 = -1LL;
      v25 = operator new(v24);
      if ( !v25 )
      {
        _o__invalid_parameter_noinfo_noreturn(v27, v26);
        __debugbreak();
        JUMPOUT(0x1800BF3A0LL);
      }
      v20 = (char *)(((unsigned __int64)v25 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)v20 - 1) = v25;
    }
    else if ( v19 )
    {
      v20 = (char *)operator new((size_t)v19);
    }
    else
    {
      v20 = 0LL;
    }
    try
    {
      v21 = &v9[(_QWORD)v20];
      memmove_0(v21, a3, v7);
    }
    catch ( ... )
    {
      std::_Deallocate<16,0>(v20, v19);
      throw;
    }
    v22 = *(char **)a1;
    v23 = v20;
    if ( v29 )
    {
      v15 = *(_QWORD *)(a1 + 8) - (_QWORD)v22;
    }
    else
    {
      memmove_0(v20, v22, a2 - v22);
      v23 = &v21[v7];
      v15 = *(_QWORD *)(a1 + 8) - (_QWORD)a2;
      v22 = a2;
    }
    memmove_0(v23, v22, v15);
    if ( *(_QWORD *)a1 )
      std::_Deallocate<16,0>(*(char **)a1, (const struct std::nothrow_t *)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1));
    *(_QWORD *)a1 = v20;
    *(_QWORD *)(a1 + 8) = &v20[v16];
    *(_QWORD *)(a1 + 16) = (char *)v19 + (_QWORD)v20;
  }
}
