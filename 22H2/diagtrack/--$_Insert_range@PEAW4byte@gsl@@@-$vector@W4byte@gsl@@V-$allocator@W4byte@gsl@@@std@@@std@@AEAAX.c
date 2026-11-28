/*
 * XREFs of ??$_Insert_range@PEAW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@PEAW4byte@gsl@@1Uforward_iterator_tag@1@@Z @ 0x1800BDA18
 * Callers:
 *     ?ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800B9D40 (-ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800BBAF8 (-InflateData@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@V-$.c)
 *     ?ParseFromBinary@CreateSifActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800BE4E0 (-ParseFromBinary@CreateSifActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstItera.c)
 *     ??$insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@std@@X@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V21@1@Z @ 0x18013B2A4 (--$insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@W4byte@gsl@@@std@@@std@@@std@@X@-$.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180013774 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXQEAW4byte@gsl@@_K1@Z @ 0x1800BE2C0 (-_Change_array@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAXQEAW4byte@gsl@@_K1.c)
 *     memmove_0 @ 0x1802B24A3 (memmove_0.c)
 */

char *__fastcall std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte *>(
        const void **a1,
        _BYTE *a2,
        const void *a3,
        __int64 a4)
{
  size_t v7; // rsi
  char *result; // rax
  _BYTE *v9; // rcx
  _BYTE *v10; // r14
  signed __int64 v11; // r12
  char *v12; // r14
  char *v13; // r12
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rax
  const struct std::nothrow_t *v16; // rdi
  char *v17; // r14
  const void *v18; // rdx
  char *v19; // rcx
  size_t v20; // r8
  char v21; // [rsp+80h] [rbp+18h]
  char *v22; // [rsp+88h] [rbp+20h]

  v7 = a4 - (_QWORD)a3;
  result = (char *)(a2 - (_BYTE *)*a1);
  v22 = result;
  v21 = 1;
  if ( a4 - (_QWORD)a3 == 1 && a2 == a1[1] || (v21 = 0, v7) )
  {
    v9 = a1[2];
    v10 = a1[1];
    if ( v7 > v9 - v10 )
    {
      v12 = (char *)(v10 - (_BYTE *)*a1);
      if ( v7 > 0x7FFFFFFFFFFFFFFFLL - (__int64)v12 )
        std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
      v13 = &v12[v7];
      v14 = v9 - (_BYTE *)*a1;
      v15 = v14 >> 1;
      if ( v14 > 0x7FFFFFFFFFFFFFFFLL - (v14 >> 1) )
      {
        v16 = (const struct std::nothrow_t *)&v12[v7];
      }
      else
      {
        v16 = (const struct std::nothrow_t *)(v15 + v14);
        if ( v15 + v14 < (unsigned __int64)v13 )
          v16 = (const struct std::nothrow_t *)&v12[v7];
      }
      v17 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>((size_t)v16);
      memmove_0(&v22[(_QWORD)v17], a3, v7);
      v18 = *a1;
      v19 = v17;
      if ( v21 )
      {
        try
        {
          v20 = (_BYTE *)a1[1] - (_BYTE *)*a1;
        }
        catch ( ... )
        {
          std::_Deallocate<16,0>(v17, v16);
          throw;
        }
      }
      else
      {
        memmove_0(v17, v18, a2 - (_BYTE *)v18);
        v19 = &v22[(_QWORD)v17 + v7];
        v20 = (_BYTE *)a1[1] - a2;
        v18 = a2;
      }
      memmove_0(v19, v18, v20);
      return (char *)std::vector<enum gsl::byte>::_Change_array(a1, v17, v13, v16, v17);
    }
    else
    {
      v11 = v10 - a2;
      if ( v7 < v10 - a2 )
      {
        memmove_0(v10, &v10[-v7], a4 - (_QWORD)a3);
        a1[1] = &v10[v7];
        memmove_0(&a2[v7], a2, &v10[-v7] - a2);
      }
      else
      {
        memmove_0(&a2[v7], a2, v10 - a2);
        a1[1] = &a2[v7 + v11];
      }
      return (char *)memmove_0(a2, a3, v7);
    }
  }
  return result;
}
