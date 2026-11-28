/*
 * XREFs of ?_Clear_and_reserve_geometric@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAX_K@Z @ 0x1800D0D74
 * Callers:
 *     ?RuntimeClassInitialize@VoicePackageInstallEventListener@Speech@SystemSettings@@QEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800D0A50 (-RuntimeClassInitialize@VoicePackageInstallEventListener@Speech@SystemSettings@@QEAAJAEBV-$vecto.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x180038D3C (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ?allocate@?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K@Z @ 0x180038E20 (-allocate@-$allocator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEAAPE.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall std::vector<std::wstring>::_Clear_and_reserve_geometric(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rsi
  __int64 v4; // rdx
  char **v5; // rbx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  char **v9; // rbp
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  _QWORD *result; // rax

  v3 = a2;
  if ( a2 > 0x7FFFFFFFFFFFFFFLL )
    goto LABEL_16;
  v4 = *(_QWORD *)(a1 + 16);
  v5 = *(char ***)a1;
  v6 = (v4 - *(_QWORD *)a1) >> 5;
  v7 = 0x7FFFFFFFFFFFFFFLL - (v6 >> 1);
  if ( v6 <= v7 )
  {
    v8 = (v6 >> 1) + v6;
    if ( v8 < v3 )
      v8 = v3;
    v3 = v8;
  }
  if ( v5 )
  {
    v9 = *(char ***)(a1 + 8);
    if ( v5 != v9 )
    {
      do
      {
        std::wstring::~wstring(v5);
        v5 += 4;
      }
      while ( v5 != v9 );
      v4 = *(_QWORD *)(a1 + 16);
      v5 = *(char ***)a1;
    }
    v10 = (v4 - (_QWORD)v5) & 0xFFFFFFFFFFFFFFE0uLL;
    if ( v10 < 0x1000 )
      goto LABEL_13;
    v11 = (__int64)*(v5 - 1);
    v12 = v10 + 39;
    if ( (unsigned __int64)v5 - v11 - 8 <= 0x1F )
    {
      v5 = (char **)*(v5 - 1);
LABEL_13:
      operator delete(v5);
      *(_QWORD *)a1 = 0LL;
      *(_QWORD *)(a1 + 8) = 0LL;
      *(_QWORD *)(a1 + 16) = 0LL;
      goto LABEL_14;
    }
    _o__invalid_parameter_noinfo_noreturn(v11, v12);
    __debugbreak();
LABEL_16:
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  }
LABEL_14:
  result = std::allocator<std::wstring>::allocate(v7, v3);
  *(_QWORD *)a1 = result;
  *(_QWORD *)(a1 + 16) = &result[4 * v3];
  *(_QWORD *)(a1 + 8) = result;
  return result;
}
