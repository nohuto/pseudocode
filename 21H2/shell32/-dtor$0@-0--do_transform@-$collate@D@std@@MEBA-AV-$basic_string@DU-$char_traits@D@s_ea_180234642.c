/*
 * XREFs of ?dtor$0@?0??do_transform@?$collate@D@std@@MEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@PEBD0@Z@4HA_0 @ 0x180234642
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AEBD0 @ 0x1800AEBD0 (sub_1800AEBD0.c)
 */

void __fastcall `std::collate<char>::do_transform'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    sub_1800AEBD0(*(void ***)(a2 + 88));
  }
}
