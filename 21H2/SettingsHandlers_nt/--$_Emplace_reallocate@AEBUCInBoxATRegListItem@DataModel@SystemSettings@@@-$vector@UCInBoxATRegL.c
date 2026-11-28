/*
 * XREFs of ??$_Emplace_reallocate@AEBUCInBoxATRegListItem@DataModel@SystemSettings@@@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU234@AEBU234@@Z @ 0x180074094
 * Callers:
 *     ?MakeOptions@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180073068 (-MakeOptions@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?MakeOptionsWithCustomListItems@CInBoxATRegListSetting@DataModel@SystemSettings@@IEAAJPEBUCInBoxATRegListItem@23@_K@Z @ 0x180073108 (-MakeOptionsWithCustomListItems@CInBoxATRegListSetting@DataModel@SystemSettings@@IEAAJPEBUCInBox.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x180038D3C (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 */

char *__fastcall std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Emplace_reallocate<SystemSettings::DataModel::CInBoxATRegListItem const &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // r15
  __int64 v7; // rdx
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  size_t v11; // rax
  size_t v12; // rcx
  void *v13; // rax
  unsigned __int64 v14; // rdx
  __int64 v15; // rcx
  _QWORD *v16; // rdi
  char *v17; // r15
  __int64 v18; // r8
  __int64 v19; // rcx
  char *v20; // rdx
  char *v21; // rdx
  __int64 v22; // rbx
  char **v23; // rbx
  char **v24; // rsi
  unsigned __int64 v25; // rdx
  __int64 v27; // rcx
  __int64 v28; // [rsp+20h] [rbp-58h]
  __int64 v29; // [rsp+28h] [rbp-50h]
  char **v30; // [rsp+80h] [rbp+8h]
  __int64 v31; // [rsp+98h] [rbp+20h]

  v6 = (a2 - *a1) / 40;
  v7 = (a1[1] - *a1) / 40;
  if ( v7 == 0x666666666666666LL )
LABEL_40:
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) / 40;
  if ( v9 <= 0x666666666666666LL - (v9 >> 1) )
  {
    v10 = v9 + (v9 >> 1);
    if ( v10 < v8 )
      v10 = v8;
  }
  else
  {
    v10 = v8;
  }
  v31 = v10;
  v11 = 40 * v10;
  v29 = 5 * v10;
  if ( v10 > 0x666666666666666LL )
    v11 = -1LL;
  if ( v11 < 0x1000 )
  {
    if ( v11 )
      v16 = operator new(v11);
    else
      v16 = 0LL;
  }
  else
  {
    v12 = v11 + 39;
    if ( v11 + 39 < v11 )
      v12 = -1LL;
    v13 = operator new(v12);
    if ( !v13 )
    {
LABEL_39:
      _o__invalid_parameter_noinfo_noreturn(v15, v14);
      __debugbreak();
      goto LABEL_40;
    }
    v16 = (_QWORD *)(((unsigned __int64)v13 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *(v16 - 1) = v13;
  }
  v28 = 40 * v6;
  v17 = (char *)&v16[5 * v6];
  try
  {
    std::wstring::wstring(v17, a3);
    *((_DWORD *)v17 + 8) = *(_DWORD *)(a3 + 32);
    v17[36] = *(_BYTE *)(a3 + 36);
    v30 = (char **)v17;
    v18 = a1[1];
    v19 = *a1;
    if ( a2 == v18 )
    {
      if ( v19 != v18 )
      {
        v20 = (char *)(v16 + 3);
        do
        {
          *((_QWORD *)v20 - 1) = 0LL;
          *(_QWORD *)v20 = 0LL;
          *(_OWORD *)(v20 - 24) = *(_OWORD *)v19;
          *(_OWORD *)(v20 - 8) = *(_OWORD *)(v19 + 16);
          *(_QWORD *)(v19 + 16) = 0LL;
          *(_QWORD *)(v19 + 24) = 7LL;
          *(_WORD *)v19 = 0;
          *((_DWORD *)v20 + 2) = *(_DWORD *)(v19 + 32);
          v20[12] = *(_BYTE *)(v19 + 36);
          v20 += 40;
          v19 += 40LL;
        }
        while ( v19 != v18 );
      }
    }
    else
    {
      if ( v19 != a2 )
      {
        v21 = (char *)(v16 + 3);
        do
        {
          *((_QWORD *)v21 - 1) = 0LL;
          *(_QWORD *)v21 = 0LL;
          *(_OWORD *)(v21 - 24) = *(_OWORD *)v19;
          *(_OWORD *)(v21 - 8) = *(_OWORD *)(v19 + 16);
          *(_QWORD *)(v19 + 16) = 0LL;
          *(_QWORD *)(v19 + 24) = 7LL;
          *(_WORD *)v19 = 0;
          *((_DWORD *)v21 + 2) = *(_DWORD *)(v19 + 32);
          v21[12] = *(_BYTE *)(v19 + 36);
          v21 += 40;
          v19 += 40LL;
        }
        while ( v19 != a2 );
        v18 = a1[1];
      }
      v30 = (char **)v16;
      if ( a2 != v18 )
      {
        v19 = (__int64)(v17 + 64);
        v22 = a2 - (_QWORD)v16 - v28;
        do
        {
          *(_QWORD *)(v19 - 8) = 0LL;
          *(_QWORD *)v19 = 0LL;
          *(_OWORD *)(v19 - 24) = *(_OWORD *)(v19 + v22 - 64);
          *(_OWORD *)(v19 - 8) = *(_OWORD *)(v19 + v22 - 48);
          *(_QWORD *)(v22 + v19 - 48) = 0LL;
          *(_QWORD *)(v22 + v19 - 40) = 7LL;
          *(_WORD *)(v19 + v22 - 64) = 0;
          *(_DWORD *)(v19 + 8) = *(_DWORD *)(v22 + v19 - 32);
          *(_BYTE *)(v19 + 12) = *(_BYTE *)(v22 + v19 - 28);
          v19 += 40LL;
        }
        while ( v19 + v22 - 64 != v18 );
      }
    }
  }
  catch ( ... )
  {
    std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Destroy(v19, v30, (char **)v17 + 5);
    std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>::deallocate(v27, v16, v31);
    throw;
  }
  v23 = (char **)*a1;
  if ( *a1 )
  {
    v24 = (char **)a1[1];
    if ( v23 != v24 )
    {
      do
      {
        std::wstring::~wstring(v23);
        v23 += 5;
      }
      while ( v23 != v24 );
      v23 = (char **)*a1;
    }
    v25 = 40 * ((a1[2] - (__int64)v23) / 40);
    if ( v25 < 0x1000 )
      goto LABEL_37;
    v14 = v25 + 39;
    v15 = (__int64)*(v23 - 1);
    if ( (unsigned __int64)v23 - v15 - 8 <= 0x1F )
    {
      v23 = (char **)*(v23 - 1);
LABEL_37:
      operator delete(v23);
      goto LABEL_38;
    }
    goto LABEL_39;
  }
LABEL_38:
  *a1 = (__int64)v16;
  a1[1] = (__int64)&v16[5 * v8];
  a1[2] = (__int64)&v16[v29];
  return v17;
}
