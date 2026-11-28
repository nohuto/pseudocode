/*
 * XREFs of ??$_Emplace_reallocate@AEBU_rdpListener@RemoteDesktop@SystemSettings@@@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@QEAAPEAU_rdpListener@RemoteDesktop@SystemSettings@@QEAU234@AEBU234@@Z @ 0x1801B6954
 * Callers:
 *     ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z @ 0x1801AEE84 (-FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV-$vector@U_rdpListener@RemoteDesktop@.c)
 * Callees:
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x180038D3C (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 *     memmove_0 @ 0x18022A7B7 (memmove_0.c)
 */

char *__fastcall std::vector<SystemSettings::RemoteDesktop::_rdpListener>::_Emplace_reallocate<SystemSettings::RemoteDesktop::_rdpListener const &>(
        const void **a1,
        _BYTE *a2,
        __int64 a3)
{
  __int64 v6; // r14
  __int64 v7; // rdx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  __int64 v11; // r12
  size_t v12; // rax
  size_t v13; // rcx
  void *v14; // rax
  unsigned __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD *v17; // rbx
  char *v18; // r14
  _BYTE *v19; // r8
  _BYTE *v20; // rdx
  void *v21; // rcx
  size_t v22; // r8
  __int64 v23; // rcx
  _BYTE *v24; // r8
  unsigned __int64 v25; // rdx
  __int64 v27; // [rsp+58h] [rbp+10h]

  v6 = (a2 - (_BYTE *)*a1) / 72;
  v7 = ((_BYTE *)a1[1] - (_BYTE *)*a1) / 72;
  if ( v7 == 0x38E38E38E38E38ELL )
LABEL_27:
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v8 = v7 + 1;
  v9 = ((_BYTE *)a1[2] - (_BYTE *)*a1) / 72;
  if ( v9 <= 0x38E38E38E38E38ELL - (v9 >> 1) )
  {
    v10 = v9 + (v9 >> 1);
    if ( v10 < v8 )
      v10 = v8;
  }
  else
  {
    v10 = v8;
  }
  v27 = v10;
  v11 = 9 * v10;
  v12 = 72 * v10;
  if ( v10 > 0x38E38E38E38E38ELL )
    v12 = -1LL;
  if ( v12 < 0x1000 )
  {
    if ( v12 )
      v17 = operator new(v12);
    else
      v17 = 0LL;
  }
  else
  {
    v13 = v12 + 39;
    if ( v12 + 39 < v12 )
      v13 = -1LL;
    v14 = operator new(v13);
    if ( !v14 )
    {
LABEL_26:
      _o__invalid_parameter_noinfo_noreturn(v16, v15);
      __debugbreak();
      goto LABEL_27;
    }
    v17 = (_QWORD *)(((unsigned __int64)v14 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *(v17 - 1) = v14;
  }
  try
  {
    v18 = (char *)&v17[9 * v6];
    *(_OWORD *)v18 = *(_OWORD *)a3;
    *((_OWORD *)v18 + 1) = *(_OWORD *)(a3 + 16);
    *((_OWORD *)v18 + 2) = *(_OWORD *)(a3 + 32);
    *((_OWORD *)v18 + 3) = *(_OWORD *)(a3 + 48);
    *((_QWORD *)v18 + 8) = *(_QWORD *)(a3 + 64);
    v19 = a1[1];
    v20 = *a1;
    v21 = v17;
    if ( a2 == v19 )
    {
      v22 = v19 - v20;
    }
    else
    {
      memmove_0(v17, v20, a2 - (_BYTE *)*a1);
      v21 = v18 + 72;
      v22 = (_BYTE *)a1[1] - a2;
      v20 = a2;
    }
    memmove_0(v21, v20, v22);
  }
  catch ( ... )
  {
    std::allocator<SystemSettings::RemoteDesktop::_rdpListener>::deallocate(v23, v17, v27);
    throw;
  }
  v24 = *a1;
  if ( *a1 )
  {
    v25 = 72 * (((_BYTE *)a1[2] - v24) / 72);
    if ( v25 < 0x1000 )
    {
LABEL_24:
      operator delete(v24);
      goto LABEL_25;
    }
    v15 = v25 + 39;
    v16 = *((_QWORD *)v24 - 1);
    if ( (unsigned __int64)&v24[-v16 - 8] <= 0x1F )
    {
      v24 = (_BYTE *)*((_QWORD *)v24 - 1);
      goto LABEL_24;
    }
    goto LABEL_26;
  }
LABEL_25:
  *a1 = v17;
  a1[1] = &v17[9 * v8];
  a1[2] = &v17[v11];
  return v18;
}
