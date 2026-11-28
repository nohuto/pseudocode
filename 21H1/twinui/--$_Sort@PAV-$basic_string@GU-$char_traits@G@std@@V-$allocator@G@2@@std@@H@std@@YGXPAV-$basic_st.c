/*
 * XREFs of ??$_Sort@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@YGXPAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0H@Z @ 0x1026A763
 * Callers:
 *     ??$_Sort@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@YGXPAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0H@Z @ 0x1026A763 (--$_Sort@PAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H@std@@YGXPAV-$basic_st.c)
 *     ?GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AAEXABV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@3@@Z @ 0x10270128 (-GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AAEXABV-$vector@U-$pair@KV-$basic_st.c)
 * Callees:
 *     ??$_Insertion_sort1@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@YGXPAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00@Z @ 0x1026A091 (--$_Insertion_sort1@PAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@YG.c)
 *     ??$_Make_heap@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HV12@@std@@YGXPAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0PAH0@Z @ 0x1026A319 (--$_Make_heap@PAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HV12@@std@@YGXPAV-.c)
 *     ??$_Pop_heap_0@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@YGXPAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00@Z @ 0x1026A6A5 (--$_Pop_heap_0@PAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@YGXPAV-.c)
 *     ??$_Sort@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@YGXPAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0H@Z @ 0x1026A763 (--$_Sort@PAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H@std@@YGXPAV-$basic_st.c)
 *     ??$_Unguarded_partition@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YG?AU?$pair@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PAV12@@0@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x1026A84B (--$_Unguarded_partition@PAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@YG.c)
 */

int __fastcall std::_Sort<std::wstring *,int>(void **a1, void **a2, int a3)
{
  void **v3; // esi
  void **v4; // edi
  int result; // eax
  int v7; // ebx
  int v8; // ecx
  void **v9; // [esp+10h] [ebp-Ch]
  void **v10; // [esp+14h] [ebp-8h]
  int v11; // [esp+18h] [ebp-4h]

  v3 = a2;
  v4 = a1;
  result = ((char *)a2 - (char *)a1) / 24;
  if ( result <= 32 )
    goto LABEL_13;
  do
  {
    if ( a3 <= 0 )
      break;
    std::_Unguarded_partition<std::wstring *>(v3);
    a3 = a3 / 2 / 2 + a3 / 2;
    std::_Sort<std::wstring *,int>(a3);
    if ( ((char *)v9 - (char *)v4) / 24 >= ((char *)v3 - (char *)v10) / 24 )
      v3 = v9;
    else
      v4 = v10;
    result = ((char *)v3 - (char *)v4) / 24;
  }
  while ( result > 32 );
  if ( result <= 32 )
  {
LABEL_13:
    if ( result > 1 )
      return std::_Insertion_sort1<std::wstring *,std::wstring>(v4, v3, 24);
  }
  else
  {
    v7 = (char *)v3 - (char *)v4;
    result = ((char *)v3 - (char *)v4) / 24;
    v11 = result;
    if ( result > 1 )
    {
      std::_Make_heap<std::wstring *,int,std::wstring>((int)v4, (int)v3, 24, 24);
      for ( result = v11; result > 1; result = v7 / 24 )
      {
        std::_Pop_heap_0<std::wstring *,std::wstring>(v4, (int)v3, v8);
        v8 = 24;
        v7 -= 24;
        v3 -= 6;
      }
    }
  }
  return result;
}
