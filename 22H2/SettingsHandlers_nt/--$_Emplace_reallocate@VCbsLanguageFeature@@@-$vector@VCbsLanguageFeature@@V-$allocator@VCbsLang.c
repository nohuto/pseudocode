/*
 * XREFs of ??$_Emplace_reallocate@VCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAPEAVCbsLanguageFeature@@QEAV2@$$QEAV2@@Z @ 0x1800C8C2C
 * Callers:
 *     ??$CapabilityVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@AEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$ComPtr@UIEnumCbsCapability@@@WRL@Microsoft@@A6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x1800C77C8 (--$CapabilityVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@AEBA-AV-$vec.c)
 * Callees:
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x180038D3C (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ?_Change_array@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXQEAVCbsLanguageFeature@@_K1@Z @ 0x1800C75A8 (-_Change_array@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAX.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<CbsLanguageFeature>::_Emplace_reallocate<CbsLanguageFeature>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v6; // r15
  __int64 v7; // rdx
  unsigned __int64 v8; // r13
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rsi
  size_t v12; // rax
  size_t v13; // rcx
  void *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  void *v18; // rax
  __int64 v19; // r15
  unsigned __int64 v20; // r8
  _QWORD *v21; // r10
  _QWORD *v22; // rcx
  _QWORD *v23; // r9
  unsigned __int64 v24; // r8
  _QWORD *v25; // r10
  unsigned __int64 v26; // r9
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rdi
  _QWORD *v29; // r9
  __int64 v30; // rcx
  __int64 result; // rax
  __int64 v32; // rcx
  __int64 *v33; // [rsp+20h] [rbp-48h]
  void *v34; // [rsp+70h] [rbp+8h]
  __int64 *v35; // [rsp+78h] [rbp+10h]

  v6 = ((__int64)a2 - *a1) / 48;
  v7 = (a1[1] - *a1) / 48LL;
  if ( v7 == 0x555555555555555LL )
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) / 48LL;
  v10 = v9 >> 1;
  if ( v9 <= 0x555555555555555LL - (v9 >> 1) )
  {
    v11 = v9 + v10;
    if ( v9 + v10 < v8 )
      v11 = v8;
  }
  else
  {
    v11 = v8;
  }
  v12 = 48 * v11;
  if ( v11 > 0x555555555555555LL )
    v12 = -1LL;
  if ( v12 >= 0x1000 )
  {
    v13 = v12 + 39;
    if ( v12 + 39 < v12 )
      v13 = -1LL;
    v14 = operator new(v13);
    if ( v14 )
    {
      v17 = ((unsigned __int64)v14 + 39) & 0xFFFFFFFFFFFFFFE0uLL;
      *(_QWORD *)(v17 - 8) = v14;
      goto LABEL_17;
    }
    v12 = _o__invalid_parameter_noinfo_noreturn(v16, v15);
    __debugbreak();
  }
  if ( v12 )
  {
    v18 = operator new(v12);
    v17 = (unsigned __int64)v18;
  }
  else
  {
    v17 = 0LL;
  }
LABEL_17:
  v34 = (void *)v17;
  v19 = 48 * v6;
  v20 = v17 + v19;
  v33 = (__int64 *)(v17 + v19 + 48);
  try
  {
    *(_QWORD *)v20 = 0LL;
    if ( v20 != a3 )
    {
      *(_QWORD *)v20 = *(_QWORD *)a3;
      *(_QWORD *)a3 = 0LL;
    }
    *(_QWORD *)(v20 + 24) = 0LL;
    *(_QWORD *)(v20 + 32) = 0LL;
    *(_OWORD *)(v20 + 8) = *(_OWORD *)(a3 + 8);
    *(_OWORD *)(v20 + 24) = *(_OWORD *)(a3 + 24);
    *(_QWORD *)(a3 + 24) = 0LL;
    *(_QWORD *)(a3 + 32) = 7LL;
    *(_WORD *)(a3 + 8) = 0;
    *(_DWORD *)(v20 + 40) = *(_DWORD *)(a3 + 40);
    v35 = (__int64 *)(v17 + v19);
    v21 = (_QWORD *)a1[1];
    v22 = (_QWORD *)*a1;
    if ( a2 == v21 )
    {
      if ( v22 != v21 )
      {
        v23 = v22 + 1;
        v24 = v17 + 32;
        do
        {
          *(_QWORD *)(v24 - 32) = 0LL;
          if ( (_QWORD *)(v24 - 32) != v22 )
          {
            *(_QWORD *)(v24 - 32) = *v22;
            *v22 = 0LL;
          }
          *(_QWORD *)(v24 - 8) = 0LL;
          *(_QWORD *)v24 = 0LL;
          *(_OWORD *)(v24 - 24) = *(_OWORD *)v23;
          *(_OWORD *)(v24 - 8) = *((_OWORD *)v23 + 1);
          v23[2] = 0LL;
          v23[3] = 7LL;
          *(_WORD *)v23 = 0;
          *(_DWORD *)(v24 + 8) = *((_DWORD *)v23 + 8);
          v24 += 48LL;
          v22 += 6;
          v23 += 6;
        }
        while ( v22 != v21 );
      }
    }
    else
    {
      if ( v22 != a2 )
      {
        v25 = v22 + 1;
        v26 = v17 + 32;
        do
        {
          *(_QWORD *)(v26 - 32) = 0LL;
          if ( (_QWORD *)(v26 - 32) != v22 )
          {
            *(_QWORD *)(v26 - 32) = *v22;
            *v22 = 0LL;
          }
          *(_QWORD *)(v26 - 8) = 0LL;
          *(_QWORD *)v26 = 0LL;
          *(_OWORD *)(v26 - 24) = *(_OWORD *)v25;
          *(_OWORD *)(v26 - 8) = *((_OWORD *)v25 + 1);
          v25[2] = 0LL;
          v25[3] = 7LL;
          *(_WORD *)v25 = 0;
          *(_DWORD *)(v26 + 8) = *((_DWORD *)v25 + 8);
          v26 += 48LL;
          v22 += 6;
          v25 += 6;
        }
        while ( v22 != a2 );
        v21 = (_QWORD *)a1[1];
      }
      v35 = (__int64 *)v17;
      if ( a2 != v21 )
      {
        v27 = v20 + 80;
        v28 = (unsigned __int64)a2 - v17 - v19;
        do
        {
          *(_QWORD *)(v27 - 32) = 0LL;
          v29 = (_QWORD *)(v27 + v28 - 80);
          if ( (_QWORD *)(v27 - 32) != v29 )
          {
            *(_QWORD *)(v27 - 32) = *v29;
            *v29 = 0LL;
          }
          *(_QWORD *)(v27 - 8) = 0LL;
          *(_QWORD *)v27 = 0LL;
          *(_OWORD *)(v27 - 24) = *(_OWORD *)(v27 + v28 - 72);
          *(_OWORD *)(v27 - 8) = *(_OWORD *)(v27 + v28 - 56);
          *(_QWORD *)(v27 + v28 - 56) = 0LL;
          *(_QWORD *)(v27 + v28 - 48) = 7LL;
          *(_WORD *)(v27 + v28 - 72) = 0;
          *(_DWORD *)(v27 + 8) = *(_DWORD *)(v27 + v28 - 40);
          v27 += 48LL;
        }
        while ( (_QWORD *)(v27 + v28 - 80) != v21 );
      }
    }
    std::vector<CbsLanguageFeature>::_Change_array((__int64)a1, v17, v8, v11);
    result = v19 + *a1;
  }
  catch ( ... )
  {
    std::vector<CbsLanguageFeature>::_Destroy(v30, v35, v33);
    std::allocator<CbsLanguageFeature>::deallocate(v32, v34, v11);
    throw;
  }
  return result;
}
