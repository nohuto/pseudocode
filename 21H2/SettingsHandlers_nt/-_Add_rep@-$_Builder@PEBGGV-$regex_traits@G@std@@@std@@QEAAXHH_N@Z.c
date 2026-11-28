/*
 * XREFs of ?_Add_rep@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXHH_N@Z @ 0x1800CE164
 * Callers:
 *     ?_Quantifier@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800CC2A0 (-_Quantifier@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x1800CC550 (-_Add_char@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_rep(
        _QWORD *a1,
        int a2,
        int a3,
        unsigned __int8 a4)
{
  __int64 v4; // rax
  int v6; // r12d
  __int64 v9; // rdi
  _QWORD *v10; // r15
  _QWORD *v11; // r14
  _QWORD *v12; // rbp
  _QWORD *v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 result; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  _QWORD *v20; // rbx
  _DWORD *v21; // r9
  int v22; // r8d
  __int64 v23; // rax
  __int64 v24; // rcx
  _QWORD *v25; // [rsp+50h] [rbp+8h]

  v4 = a1[1];
  v6 = a4;
  v9 = v4;
  if ( *(_DWORD *)(v4 + 8) == 6 && *(_DWORD *)(v4 + 36) != 1 )
  {
    std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char(
      (__int64)a1,
      *(_WORD *)(*(_QWORD *)(v4 + 40) + 2LL * (unsigned int)--*(_DWORD *)(v4 + 36)));
    v9 = a1[1];
  }
  if ( *(_DWORD *)(v9 + 8) == 9 || *(_DWORD *)(v9 + 8) == 14 )
    v9 = *(_QWORD *)(v9 + 32);
  if ( a2 || a3 != 1 )
  {
    v20 = operator new(0x28uLL);
    v20[1] = 19LL;
    v20[2] = 0LL;
    v20[3] = 0LL;
    *v20 = &std::_Node_capture::`vftable';
    v20[4] = 0LL;
    v21 = operator new(0x38uLL);
    v22 = *(_DWORD *)(*a1 + 36LL);
    *(_DWORD *)(*a1 + 36LL) = v22 + 1;
    v21[13] = -1;
    v21[3] = 2 * v6;
    v21[2] = 18;
    *((_QWORD *)v21 + 2) = 0LL;
    *((_QWORD *)v21 + 3) = 0LL;
    *(_QWORD *)v21 = &std::_Node_rep::`vftable';
    v21[8] = a2;
    v21[9] = a3;
    *((_QWORD *)v21 + 5) = v20;
    v21[12] = v22;
    v20[4] = v21;
    v20[3] = a1[1];
    v23 = a1[1];
    v24 = *(_QWORD *)(v23 + 16);
    if ( v24 )
    {
      v20[2] = v24;
      *(_QWORD *)(*(_QWORD *)(a1[1] + 16LL) + 24LL) = v20;
      v23 = a1[1];
    }
    *(_QWORD *)(v23 + 16) = v20;
    a1[1] = v20;
    *(_QWORD *)(*(_QWORD *)(v9 + 24) + 16LL) = v21;
    result = *(_QWORD *)(v9 + 24);
    *((_QWORD *)v21 + 3) = result;
    *(_QWORD *)(v9 + 24) = v21;
    *((_QWORD *)v21 + 2) = v9;
  }
  else
  {
    v10 = operator new(0x20uLL);
    v10[1] = 17LL;
    v10[2] = 0LL;
    v10[3] = 0LL;
    *v10 = &std::_Node_endif::`vftable';
    v11 = operator new(0x30uLL);
    v11[1] = 16LL;
    v11[2] = 0LL;
    v11[3] = 0LL;
    v11[5] = 0LL;
    *v11 = &std::_Node_if::`vftable';
    v11[4] = v10;
    v12 = operator new(0x30uLL);
    v12[1] = 16LL;
    v12[2] = 0LL;
    v12[3] = 0LL;
    *v12 = &std::_Node_if::`vftable';
    v12[4] = v10;
    v12[5] = 0LL;
    v13 = operator new(0x20uLL);
    *v13 = &std::_Node_endif::`vftable';
    v13[1] = 8LL;
    v13[2] = 0LL;
    v13[3] = 0LL;
    v25 = operator new(0x28uLL);
    v25[1] = 9LL;
    *v25 = &std::_Node_capture::`vftable';
    v25[4] = v13;
    v12[2] = v13;
    v13[3] = v12;
    v13[2] = v25;
    v25[3] = v13;
    v25[2] = v10;
    v11[5] = v12;
    v10[3] = a1[1];
    v14 = a1[1];
    v15 = *(_QWORD *)(v14 + 16);
    if ( v15 )
    {
      v10[2] = v15;
      *(_QWORD *)(*(_QWORD *)(a1[1] + 16LL) + 24LL) = v10;
      v14 = a1[1];
    }
    *(_QWORD *)(v14 + 16) = v10;
    a1[1] = v10;
    *(_QWORD *)(*(_QWORD *)(v9 + 24) + 16LL) = v11;
    result = *(_QWORD *)(v9 + 24);
    v11[3] = result;
    *(_QWORD *)(v9 + 24) = v11;
    v11[2] = v9;
    if ( !(_BYTE)v6 )
    {
      v17 = v12[2];
      v18 = *(_QWORD *)(v9 + 24);
      *(_QWORD *)(v9 + 24) = *(_QWORD *)(v17 + 24);
      *(_QWORD *)(v17 + 24) = v18;
      result = v12[2];
      v19 = v11[2];
      v11[2] = result;
      v12[2] = v19;
    }
  }
  return result;
}
