/*
 * XREFs of ?_Copy_assign@?$vector@HV?$allocator@H@std@@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x180197D64
 * Callers:
 *     ??4RadialControllerSettings@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180195A94 (--4RadialControllerSettings@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 * Callees:
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x180038D3C (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ?allocate@?$allocator@H@std@@QEAAPEAH_K@Z @ 0x18018E848 (-allocate@-$allocator@H@std@@QEAAPEAH_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memmove_0 @ 0x18022A7B7 (memmove_0.c)
 */

char *__fastcall std::vector<int>::_Copy_assign(void **a1, __int64 a2)
{
  const void *v3; // rbp
  char *v4; // rcx
  signed __int64 v5; // rsi
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // r8
  __int64 v9; // rax
  unsigned __int64 v10; // rdx
  char *v11; // r8
  unsigned __int64 v12; // rdx
  char *v13; // rcx
  char *v14; // rax
  char *v15; // rbx
  char *result; // rax

  v3 = *(const void **)a2;
  v4 = (char *)*a1;
  v5 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
  v6 = v5 >> 2;
  v7 = ((_BYTE *)a1[2] - v4) >> 2;
  if ( v5 >> 2 > v7 )
  {
    if ( v6 <= 0x3FFFFFFFFFFFFFFFLL )
    {
      v8 = v7 >> 1;
      if ( v7 <= 0x3FFFFFFFFFFFFFFFLL - (v7 >> 1) )
      {
        v9 = v8 + v7;
        if ( v8 + v7 < v6 )
          v9 = v5 >> 2;
        v6 = v9;
      }
      if ( !v4 )
        goto LABEL_12;
      v10 = 4 * v7;
      if ( v10 < 0x1000 )
      {
LABEL_11:
        operator delete(v4);
        *a1 = 0LL;
        a1[1] = 0LL;
        a1[2] = 0LL;
LABEL_12:
        v14 = (char *)std::allocator<int>::allocate((__int64)v4, v6);
        *a1 = v14;
        a1[1] = v14;
        a1[2] = &v14[4 * v6];
        goto LABEL_13;
      }
      v11 = (char *)*((_QWORD *)v4 - 1);
      v12 = v10 + 39;
      v13 = (char *)(v4 - v11);
      if ( (unsigned __int64)(v13 - 8) <= 0x1F )
      {
        v4 = v11;
        goto LABEL_11;
      }
      _o__invalid_parameter_noinfo_noreturn(v13, v12);
      __debugbreak();
    }
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  }
LABEL_13:
  v15 = (char *)*a1;
  memmove_0(*a1, v3, v5);
  result = &v15[v5];
  a1[1] = &v15[v5];
  return result;
}
