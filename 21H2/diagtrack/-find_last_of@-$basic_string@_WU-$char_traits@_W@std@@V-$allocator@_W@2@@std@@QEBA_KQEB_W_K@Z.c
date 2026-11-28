/*
 * XREFs of ?find_last_of@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z @ 0x1800EB79C
 * Callers:
 *     ?ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800EB9C4 (-ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GetInstalledFramework4Version@ManagedHostFullClr@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801E18AC (-GetInstalledFramework4Version@ManagedHostFullClr@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU.c)
 * Callees:
 *     ??$_Traits_find_last_of@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101U?$integral_constant@_N$00@0@@Z @ 0x1800EB7E0 (--$_Traits_find_last_of@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101U-$integral_constant@_N$00@0@.c)
 */

__int64 __fastcall std::wstring::find_last_of(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // r10

  v2 = -1LL;
  do
    ++v2;
  while ( *(_WORD *)(a2 + 2 * v2) );
  v3 = a1[2];
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  return std::_Traits_find_last_of<std::char_traits<wchar_t>>((_DWORD)a1, v3, -1, a2, v2);
}
