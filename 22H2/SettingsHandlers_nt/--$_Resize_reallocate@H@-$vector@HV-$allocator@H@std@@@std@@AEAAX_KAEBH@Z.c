/*
 * XREFs of ??$_Resize_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAX_KAEBH@Z @ 0x18019AB08
 * Callers:
 *     ?GetGlobalConfigHelper@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAPEAURadialControllerActions@Input@Data@Windows@@XZ @ 0x1801964B4 (-GetGlobalConfigHelper@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAPE.c)
 *     ??$resize_list@V?$vector@HV?$allocator@H@std@@@std@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@I@Z @ 0x1801A8F2C (--$resize_list@V-$vector@HV-$allocator@H@std@@@std@@@bond@@YAXAEAV-$vector@HV-$allocator@H@std@@.c)
 * Callees:
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x180038D3C (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ?allocate@?$allocator@H@std@@QEAAPEAH_K@Z @ 0x18018E848 (-allocate@-$allocator@H@std@@QEAAPEAH_K@Z.c)
 *     memmove_0 @ 0x18022A7B7 (memmove_0.c)
 */

__int64 __fastcall std::vector<int>::_Resize_reallocate<int>(__int64 a1, unsigned __int64 a2, _DWORD *a3)
{
  __int64 v6; // r15
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  _QWORD *v10; // rsi
  _DWORD *v11; // rax
  unsigned __int64 v12; // rdx

  if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v6 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2;
  v7 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 2;
  v8 = v7 >> 1;
  if ( v7 <= 0x3FFFFFFFFFFFFFFFLL - (v7 >> 1) )
  {
    v9 = v8 + v7;
    if ( v8 + v7 < a2 )
      v9 = a2;
  }
  else
  {
    v9 = a2;
  }
  v10 = std::allocator<int>::allocate(0x3FFFFFFFFFFFFFFFLL - v8, v9);
  v11 = (_DWORD *)v10 + v6;
  v12 = a2 - v6;
  if ( a2 != v6 )
  {
    do
    {
      *v11++ = *a3;
      --v12;
    }
    while ( v12 );
  }
  memmove_0(v10, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  return std::vector<int>::_Change_array(a1, (__int64)v10, a2, v9);
}
