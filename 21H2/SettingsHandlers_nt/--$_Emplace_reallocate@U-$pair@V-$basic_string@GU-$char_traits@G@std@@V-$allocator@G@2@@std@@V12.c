/*
 * XREFs of ??$_Emplace_reallocate@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@1@QEAU21@$$QEAU21@@Z @ 0x180037B70
 * Callers:
 *     ?push_back@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAX$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@2@@Z @ 0x1800327C4 (-push_back@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@s.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x180038D3C (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 */

char *__fastcall std::vector<std::pair<std::wstring,std::wstring>>::_Emplace_reallocate<std::pair<std::wstring,std::wstring>>(
        char ***a1,
        char **a2,
        __int64 a3)
{
  signed __int64 v5; // r12
  __int64 v6; // r15
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rax
  char *v11; // rcx
  size_t v12; // rdx
  size_t v13; // rcx
  void *v14; // rax
  unsigned __int64 v15; // rdx
  _QWORD *v16; // rdi
  unsigned __int64 v17; // r12
  char *v18; // r13
  char **v19; // r8
  char **v20; // rax
  _QWORD *v21; // rdx
  _QWORD *v22; // rdx
  unsigned __int64 v23; // rbx
  char **v24; // rbx
  char **v25; // rsi
  unsigned __int64 v26; // rdx
  __int64 v28; // rcx
  unsigned __int64 v29; // [rsp+20h] [rbp-48h]
  char **v30; // [rsp+78h] [rbp+10h]
  __int64 v31; // [rsp+80h] [rbp+18h]
  __int64 v32; // [rsp+88h] [rbp+20h]

  v31 = a3;
  v5 = (char *)a2 - (char *)*a1;
  v6 = ((char *)a1[1] - (char *)*a1) >> 6;
  if ( v6 == 0x3FFFFFFFFFFFFFFLL )
LABEL_41:
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v7 = v6 + 1;
  v8 = ((char *)a1[2] - (char *)*a1) >> 6;
  v9 = v8 >> 1;
  if ( v8 <= 0x3FFFFFFFFFFFFFFLL - (v8 >> 1) )
  {
    v10 = v9 + v8;
    if ( v9 + v8 < v7 )
      v10 = v7;
  }
  else
  {
    v10 = v7;
  }
  v32 = v10;
  v11 = (char *)(v10 << 6);
  v29 = v10 << 6;
  v12 = v10 << 6;
  if ( v10 > 0x3FFFFFFFFFFFFFFLL )
    v12 = -1LL;
  if ( v12 < 0x1000 )
  {
    if ( !v12 )
    {
      v16 = 0LL;
      goto LABEL_17;
    }
    v16 = operator new(v12);
  }
  else
  {
    v13 = v12 + 39;
    if ( v12 + 39 < v12 )
      v13 = -1LL;
    v14 = operator new(v13);
    if ( !v14 )
    {
LABEL_40:
      _o__invalid_parameter_noinfo_noreturn(v11, v15);
      __debugbreak();
      goto LABEL_41;
    }
    v16 = (_QWORD *)(((unsigned __int64)v14 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *(v16 - 1) = v14;
  }
  a3 = v31;
LABEL_17:
  v17 = v5 & 0xFFFFFFFFFFFFFFC0uLL;
  v18 = (char *)v16 + v17;
  try
  {
    *((_QWORD *)v18 + 2) = 0LL;
    *((_QWORD *)v18 + 3) = 0LL;
    *(_OWORD *)v18 = *(_OWORD *)a3;
    *((_OWORD *)v18 + 1) = *(_OWORD *)(a3 + 16);
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_QWORD *)(a3 + 24) = 7LL;
    *(_WORD *)a3 = 0;
    *((_QWORD *)v18 + 6) = 0LL;
    *((_QWORD *)v18 + 7) = 0LL;
    *((_OWORD *)v18 + 2) = *(_OWORD *)(a3 + 32);
    *((_OWORD *)v18 + 3) = *(_OWORD *)(a3 + 48);
    *(_QWORD *)(a3 + 48) = 0LL;
    *(_QWORD *)(a3 + 56) = 7LL;
    *(_WORD *)(a3 + 32) = 0;
    v30 = (char **)((char *)v16 + v17);
    v19 = a1[1];
    v20 = *a1;
    if ( a2 == v19 )
    {
      if ( v20 != v19 )
      {
        v21 = v20 + 7;
        v11 = (char *)(v16 + 7);
        do
        {
          *((_QWORD *)v11 - 5) = 0LL;
          *((_QWORD *)v11 - 4) = 0LL;
          *(_OWORD *)(v11 - 56) = *(_OWORD *)v20;
          *(_OWORD *)(v11 - 40) = *((_OWORD *)v20 + 1);
          *(v21 - 5) = 0LL;
          *(v21 - 4) = 7LL;
          *(_WORD *)v20 = 0;
          *((_QWORD *)v11 - 1) = 0LL;
          *(_QWORD *)v11 = 0LL;
          *(_OWORD *)(v11 - 24) = *(_OWORD *)(v21 - 3);
          *(_OWORD *)(v11 - 8) = *(_OWORD *)(v21 - 1);
          *(v21 - 1) = 0LL;
          *v21 = 7LL;
          *((_WORD *)v21 - 12) = 0;
          v11 += 64;
          v20 += 8;
          v21 += 8;
        }
        while ( v20 != v19 );
      }
    }
    else
    {
      if ( v20 != a2 )
      {
        v22 = v20 + 7;
        v11 = (char *)(v16 + 7);
        do
        {
          *((_QWORD *)v11 - 5) = 0LL;
          *((_QWORD *)v11 - 4) = 0LL;
          *(_OWORD *)(v11 - 56) = *(_OWORD *)v20;
          *(_OWORD *)(v11 - 40) = *((_OWORD *)v20 + 1);
          *(v22 - 5) = 0LL;
          *(v22 - 4) = 7LL;
          *(_WORD *)v20 = 0;
          *((_QWORD *)v11 - 1) = 0LL;
          *(_QWORD *)v11 = 0LL;
          *(_OWORD *)(v11 - 24) = *(_OWORD *)(v22 - 3);
          *(_OWORD *)(v11 - 8) = *(_OWORD *)(v22 - 1);
          *(v22 - 1) = 0LL;
          *v22 = 7LL;
          *((_WORD *)v22 - 12) = 0;
          v11 += 64;
          v20 += 8;
          v22 += 8;
        }
        while ( v20 != a2 );
        v19 = a1[1];
      }
      v30 = (char **)v16;
      if ( a2 != v19 )
      {
        v11 = v18 + 120;
        v23 = (char *)a2 - v17 - (char *)v16;
        do
        {
          *((_QWORD *)v11 - 5) = 0LL;
          *((_QWORD *)v11 - 4) = 0LL;
          *(_OWORD *)(v11 - 56) = *(_OWORD *)&v11[v23 - 120];
          *(_OWORD *)(v11 - 40) = *(_OWORD *)&v11[v23 - 104];
          *(_QWORD *)&v11[v23 - 104] = 0LL;
          *(_QWORD *)&v11[v23 - 96] = 7LL;
          *(_WORD *)&v11[v23 - 120] = 0;
          *((_QWORD *)v11 - 1) = 0LL;
          *(_QWORD *)v11 = 0LL;
          *(_OWORD *)(v11 - 24) = *(_OWORD *)&v11[v23 - 88];
          *(_OWORD *)(v11 - 8) = *(_OWORD *)&v11[v23 - 72];
          *(_QWORD *)&v11[v23 - 72] = 0LL;
          *(_QWORD *)&v11[v23 - 64] = 7LL;
          *(_WORD *)&v11[v23 - 88] = 0;
          v11 += 64;
        }
        while ( &v11[v23 - 120] != (char *)v19 );
      }
    }
  }
  catch ( ... )
  {
    std::vector<std::pair<std::wstring,std::wstring>>::_Destroy((__int64)v11, v30, (char **)((char *)v16 + v17 + 64));
    std::allocator<std::pair<std::wstring,_SP_DEVINFO_DATA>>::deallocate(v28, v16, v32);
    throw;
  }
  v24 = *a1;
  if ( *a1 )
  {
    v25 = a1[1];
    if ( v24 != v25 )
    {
      do
      {
        std::wstring::~wstring(v24 + 4);
        std::wstring::~wstring(v24);
        v24 += 8;
      }
      while ( v24 != v25 );
      v24 = *a1;
    }
    v26 = ((char *)a1[2] - (char *)v24) & 0xFFFFFFFFFFFFFFC0uLL;
    if ( v26 < 0x1000 )
      goto LABEL_38;
    v15 = v26 + 39;
    v11 = *(v24 - 1);
    if ( (unsigned __int64)((char *)v24 - v11 - 8) <= 0x1F )
    {
      v24 = (char **)*(v24 - 1);
LABEL_38:
      operator delete(v24);
      goto LABEL_39;
    }
    goto LABEL_40;
  }
LABEL_39:
  *a1 = (char **)v16;
  a1[1] = (char **)&v16[8 * v7];
  a1[2] = (char **)((char *)v16 + v29);
  return (char *)v16 + v17;
}
