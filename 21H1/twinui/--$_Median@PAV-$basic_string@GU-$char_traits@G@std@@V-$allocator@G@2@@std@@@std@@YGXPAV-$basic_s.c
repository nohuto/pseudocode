/*
 * XREFs of ??$_Median@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YGXPAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00@Z @ 0x1026A433
 * Callers:
 *     ??$_Unguarded_partition@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YG?AU?$pair@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PAV12@@0@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x1026A84B (--$_Unguarded_partition@PAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@YG.c)
 * Callees:
 *     ??$_Med3@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YGXPAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00@Z @ 0x1026A38D (--$_Med3@PAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@YGXPAV-$basic_str.c)
 */

int __fastcall std::_Median<std::wstring *>(char *a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD *v3; // ebx
  _DWORD *v4; // esi
  int v5; // eax
  int v6; // eax
  int v7; // edi
  int v8; // esi
  char *v10; // [esp+10h] [ebp-Ch]

  v3 = a3;
  v4 = a2;
  v5 = ((char *)a3 - a1) / 24;
  if ( v5 > 40 )
  {
    v6 = (v5 + 1) / 8;
    v7 = 48 * v6;
    v8 = 24 * v6;
    v10 = &a1[24 * v6];
    std::_Med3<std::wstring *>(a1, v10, &a1[48 * v6]);
    std::_Med3<std::wstring *>(&a2[v8 / 0xFFFFFFFC], a2, &a2[v8 / 4u]);
    std::_Med3<std::wstring *>(&a3[v7 / 0xFFFFFFFC], &a3[v8 / 0xFFFFFFFC], a3);
    v3 = &a3[v8 / 0xFFFFFFFC];
    a1 = v10;
    v4 = a2;
  }
  return std::_Med3<std::wstring *>(a1, v4, v3);
}
