/*
 * XREFs of ??$_Emplace_reallocate@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAAPEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAV23@$$QEAV23@@Z @ 0x1800147B4
 * Callers:
 *     ??$emplace_back@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAAAEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@$$QEAV23@@Z @ 0x1801A9584 (--$emplace_back@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180013774 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180149404 (--2@YAPEAX_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<gsl::span<enum gsl::byte const,-1>>::_Emplace_reallocate<gsl::span<enum gsl::byte const,-1>>(
        _QWORD *a1,
        char *a2,
        _OWORD *a3)
{
  char *v4; // rdi
  unsigned __int64 v6; // r15
  __int64 v7; // r14
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  __int64 v12; // r13
  size_t v13; // rdx
  _QWORD *v14; // rbx
  unsigned __int64 v15; // r15
  char *v16; // rcx
  char *v17; // rax
  _OWORD *v18; // rdx
  signed __int64 v19; // rax
  size_t v21; // rcx
  void *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx

  v4 = a2;
  v6 = (unsigned __int64)&a2[-*a1];
  v7 = (__int64)(a1[1] - *a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v8 = v7 + 1;
  v9 = (__int64)(a1[2] - *a1) >> 4;
  v10 = v9 >> 1;
  if ( v9 > 0xFFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v8;
  }
  else
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v8;
  }
  v12 = 2 * v11;
  v13 = 16 * v11;
  if ( v11 > 0xFFFFFFFFFFFFFFFLL )
    v13 = -1LL;
  if ( v13 >= 0x1000 )
  {
    v21 = v13 + 39;
    if ( v13 + 39 < v13 )
      v21 = -1LL;
    v22 = operator new(v21);
    if ( !v22 )
    {
      _o__invalid_parameter_noinfo_noreturn(v24, v23);
      __debugbreak();
      JUMPOUT(0x18001496DLL);
    }
    v14 = (_QWORD *)(((unsigned __int64)v22 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *(v14 - 1) = v22;
  }
  else if ( v13 )
  {
    v14 = operator new(v13);
  }
  else
  {
    v14 = 0LL;
  }
  v15 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
  *(_OWORD *)((char *)v14 + v15) = *a3;
  v16 = (char *)a1[1];
  v17 = (char *)*a1;
  v18 = v14;
  if ( v4 == v16 )
  {
    while ( v17 != v16 )
    {
      *v18++ = *(_OWORD *)v17;
      v17 += 16;
    }
  }
  else
  {
    if ( v17 != v4 )
    {
      do
      {
        *v18++ = *(_OWORD *)v17;
        v17 += 16;
      }
      while ( v17 != v4 );
      v16 = (char *)a1[1];
    }
    if ( v4 != v16 )
    {
      v19 = (char *)v14 + v15 + 16 - v4;
      do
      {
        *(_OWORD *)&v4[v19] = *(_OWORD *)v4;
        v4 += 16;
      }
      while ( v4 != v16 );
    }
  }
  if ( *a1 )
    std::_Deallocate<16,0>(*a1, (a1[2] - *a1) & 0xFFFFFFFFFFFFFFF0uLL);
  *a1 = v14;
  a1[1] = &v14[2 * v8];
  a1[2] = &v14[v12];
  return v15 + *a1;
}
