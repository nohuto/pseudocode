/*
 * XREFs of ?dtor$0@?0??name@locale@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ@4HA @ 0x180164560
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C3F58 @ 0x1800C3F58 (sub_1800C3F58.c)
 */

void __fastcall `std::locale::name'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    sub_1800C3F58(a2 + 48);
  }
}
