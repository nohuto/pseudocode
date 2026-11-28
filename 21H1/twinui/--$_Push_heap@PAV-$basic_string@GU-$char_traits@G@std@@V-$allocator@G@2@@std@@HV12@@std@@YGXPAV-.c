/*
 * XREFs of ??$_Push_heap@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HV12@@std@@YGXPAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@HH$$QAV10@@Z @ 0x1026A709
 * Callers:
 *     ??$_Adjust_heap@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HV12@@std@@YGXPAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@HH$$QAV10@@Z @ 0x10269D3F (--$_Adjust_heap@PAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HV12@@std@@YGXPA.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@$$QAV12@@Z @ 0x101E724D (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@$$QAV12@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEHABV12@@Z @ 0x10240010 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEHABV12@@Z.c)
 */

void **__userpurge std::_Push_heap<std::wstring *,int,std::wstring>@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        int a3@<ebx>,
        int a4,
        void **a5)
{
  int v5; // esi
  int v7; // ebx
  int v9; // [esp-4h] [ebp-10h]

  v5 = a1;
  if ( a4 < a1 )
  {
    v9 = a3;
    do
    {
      v7 = (v5 - 1) / 2;
      if ( std::wstring::compare((_DWORD *)(a2 + 24 * v7), a5) >= 0 )
        break;
      std::wstring::assign((void **)(a2 + 24 * v5), v7, (void **)(a2 + 24 * v7));
      v5 = (v5 - 1) / 2;
    }
    while ( a4 < v7 );
    a3 = v9;
  }
  return std::wstring::assign((void **)(a2 + 24 * v5), a3, a5);
}
