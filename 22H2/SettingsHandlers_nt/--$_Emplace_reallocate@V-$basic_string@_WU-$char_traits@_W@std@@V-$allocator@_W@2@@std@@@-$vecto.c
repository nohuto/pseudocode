/*
 * XREFs of ??$_Emplace_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEAV21@@Z @ 0x180225540
 * Callers:
 *     ?GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEB_WAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x180225168 (-GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEB_WAEAV-$vector@V-$basic_s.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x180038D3C (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 */

char *__fastcall std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(char ***a1, char **a2, __int64 a3)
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
  char **v19; // rdx
  char **v20; // rax
  unsigned __int64 v21; // rbx
  char **v22; // rbx
  char **v23; // rsi
  unsigned __int64 v24; // rdx
  __int64 v26; // rcx
  __int64 v27; // [rsp+20h] [rbp-48h]
  char **v28; // [rsp+78h] [rbp+10h]
  __int64 v29; // [rsp+80h] [rbp+18h]
  __int64 v30; // [rsp+88h] [rbp+20h]

  v29 = a3;
  v5 = (char *)a2 - (char *)*a1;
  v6 = ((char *)a1[1] - (char *)*a1) >> 5;
  if ( v6 == 0x7FFFFFFFFFFFFFFLL )
LABEL_41:
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v7 = v6 + 1;
  v8 = ((char *)a1[2] - (char *)*a1) >> 5;
  v9 = v8 >> 1;
  if ( v8 <= 0x7FFFFFFFFFFFFFFLL - (v8 >> 1) )
  {
    v10 = v8 + v9;
    if ( v8 + v9 < v7 )
      v10 = v7;
  }
  else
  {
    v10 = v7;
  }
  v30 = v10;
  v11 = (char *)(32 * v10);
  v27 = 4 * v10;
  v12 = 32 * v10;
  if ( v10 > 0x7FFFFFFFFFFFFFFLL )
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
  a3 = v29;
LABEL_17:
  v17 = v5 & 0xFFFFFFFFFFFFFFE0uLL;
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
    v28 = (char **)((char *)v16 + v17);
    v19 = a1[1];
    v20 = *a1;
    if ( a2 == v19 )
    {
      if ( v20 != v19 )
      {
        v11 = (char *)(v16 + 3);
        do
        {
          *((_QWORD *)v11 - 1) = 0LL;
          *(_QWORD *)v11 = 0LL;
          *(_OWORD *)(v11 - 24) = *(_OWORD *)v20;
          *(_OWORD *)(v11 - 8) = *((_OWORD *)v20 + 1);
          v20[2] = 0LL;
          v20[3] = (char *)7;
          *(_WORD *)v20 = 0;
          v11 += 32;
          v20 += 4;
        }
        while ( v20 != v19 );
      }
    }
    else
    {
      if ( v20 != a2 )
      {
        v11 = (char *)(v16 + 3);
        do
        {
          *((_QWORD *)v11 - 1) = 0LL;
          *(_QWORD *)v11 = 0LL;
          *(_OWORD *)(v11 - 24) = *(_OWORD *)v20;
          *(_OWORD *)(v11 - 8) = *((_OWORD *)v20 + 1);
          v20[2] = 0LL;
          v20[3] = (char *)7;
          *(_WORD *)v20 = 0;
          v11 += 32;
          v20 += 4;
        }
        while ( v20 != a2 );
        v19 = a1[1];
      }
      v28 = (char **)v16;
      if ( a2 != v19 )
      {
        v11 = v18 + 56;
        v21 = (char *)a2 - (char *)v16 - v17;
        do
        {
          *((_QWORD *)v11 - 1) = 0LL;
          *(_QWORD *)v11 = 0LL;
          *(_OWORD *)(v11 - 24) = *(_OWORD *)&v11[v21 - 56];
          *(_OWORD *)(v11 - 8) = *(_OWORD *)&v11[v21 - 40];
          *(_QWORD *)&v11[v21 - 40] = 0LL;
          *(_QWORD *)&v11[v21 - 32] = 7LL;
          *(_WORD *)&v11[v21 - 56] = 0;
          v11 += 32;
        }
        while ( &v11[v21 - 56] != (char *)v19 );
      }
    }
  }
  catch ( ... )
  {
    std::vector<std::wstring>::_Destroy((__int64)v11, v28, (char **)((char *)v16 + v17 + 32));
    std::allocator<std::wstring>::deallocate(v26, v16, v30);
    throw;
  }
  v22 = *a1;
  if ( *a1 )
  {
    v23 = a1[1];
    if ( v22 != v23 )
    {
      do
      {
        std::wstring::~wstring(v22);
        v22 += 4;
      }
      while ( v22 != v23 );
      v22 = *a1;
    }
    v24 = ((char *)a1[2] - (char *)v22) & 0xFFFFFFFFFFFFFFE0uLL;
    if ( v24 < 0x1000 )
      goto LABEL_38;
    v15 = v24 + 39;
    v11 = *(v22 - 1);
    if ( (unsigned __int64)((char *)v22 - v11 - 8) <= 0x1F )
    {
      v22 = (char **)*(v22 - 1);
LABEL_38:
      operator delete(v22);
      goto LABEL_39;
    }
    goto LABEL_40;
  }
LABEL_39:
  *a1 = (char **)v16;
  a1[1] = (char **)&v16[4 * v7];
  a1[2] = (char **)&v16[v27];
  return (char *)v16 + v17;
}
