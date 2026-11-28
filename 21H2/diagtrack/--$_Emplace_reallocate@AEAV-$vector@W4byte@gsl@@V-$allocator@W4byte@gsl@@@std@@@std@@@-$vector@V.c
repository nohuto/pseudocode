/*
 * XREFs of ??$_Emplace_reallocate@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAAPEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAV23@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@1@@Z @ 0x1801F967C
 * Callers:
 *     ?SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x180200D10 (-SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180013774 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Calculate_growth@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@AEBA_K_K@Z @ 0x1800447E4 (-_Calculate_growth@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gs.c)
 *     ?_Change_array@?$vector@VJsonConstIterator@@V?$allocator@VJsonConstIterator@@@std@@@std@@AEAAXQEAVJsonConstIterator@@_K1@Z @ 0x18006F794 (-_Change_array@-$vector@VJsonConstIterator@@V-$allocator@VJsonConstIterator@@@std@@@std@@AEAAXQE.c)
 *     ?allocate@?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@2@_K@Z @ 0x18006F8BC (-allocate@-$allocator@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAV-.c)
 *     ??$?0V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@X@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1801F0D78 (--$-0V-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@X@-$span@$$CBW4byte@gsl@@$0-0@gs.c)
 */

unsigned __int64 __fastcall std::vector<gsl::span<enum gsl::byte const,-1>>::_Emplace_reallocate<std::vector<enum gsl::byte> &>(
        _QWORD *a1,
        _OWORD *a2,
        __int64 *a3)
{
  _OWORD *v4; // rbx
  unsigned __int64 v6; // r14
  __int64 v7; // rax
  unsigned __int64 v8; // r13
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rsi
  unsigned __int64 v13; // r14
  unsigned __int64 v14; // r15
  _OWORD *v15; // rdx
  _OWORD *v16; // rcx
  _OWORD *v17; // rax
  __int64 v18; // rax
  unsigned __int64 result; // rax
  __int64 v20; // [rsp+60h] [rbp+8h]
  char *v21; // [rsp+78h] [rbp+20h]

  v4 = a2;
  v6 = (unsigned __int64)a2 - *a1;
  v7 = (__int64)(a1[1] - *a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v20 = v7 + 1;
  v8 = std::vector<gsl::span<enum gsl::byte const,-1>>::_Calculate_growth(a1, v7 + 1);
  v10 = std::allocator<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::allocate(v9, v8);
  v12 = v10;
  v21 = (char *)v10;
  try
  {
    v13 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
    v14 = v13 + v10;
    gsl::span<enum gsl::byte const,-1>::span<enum gsl::byte const,-1>((__int64 *)(v13 + v10), a3, v11);
    v15 = (_OWORD *)a1[1];
    v16 = (_OWORD *)*a1;
    v17 = (_OWORD *)v12;
    if ( v4 == v15 )
    {
      while ( v16 != v15 )
        *v17++ = *v16++;
    }
    else
    {
      if ( v16 != v4 )
      {
        do
          *v17++ = *v16++;
        while ( v16 != v4 );
        v15 = (_OWORD *)a1[1];
      }
      if ( v4 != v15 )
      {
        v18 = v14 + 16 - (_QWORD)v4;
        do
        {
          *(_OWORD *)((char *)v4 + v18) = *v4;
          ++v4;
        }
        while ( v4 != v15 );
      }
    }
    std::vector<JsonConstIterator>::_Change_array((__int64)a1, v12, v20, v8);
    result = v13 + *a1;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v21, (const struct std::nothrow_t *)(16 * v8));
    throw;
  }
  return result;
}
