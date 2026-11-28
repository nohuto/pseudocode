/*
 * XREFs of sub_1800C3F58 @ 0x1800C3F58
 * Callers:
 *     sub_1801332C4 @ 0x1801332C4 (sub_1801332C4.c)
 *     sub_180133495 @ 0x180133495 (sub_180133495.c)
 *     sub_180133689 @ 0x180133689 (sub_180133689.c)
 *     sub_18013387D @ 0x18013387D (sub_18013387D.c)
 *     sub_180133A77 @ 0x180133A77 (sub_180133A77.c)
 *     sub_180133C73 @ 0x180133C73 (sub_180133C73.c)
 *     sub_180133E3B @ 0x180133E3B (sub_180133E3B.c)
 *     sub_1801350CB @ 0x1801350CB (sub_1801350CB.c)
 *     unknown_libname_143 @ 0x18016344E (unknown_libname_143.c)
 *     sub_180163484 @ 0x180163484 (sub_180163484.c)
 *     ?dtor$0@?0??name@locale@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ@4HA @ 0x180164560 (-dtor$0@-0--name@locale@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 *     sub_18016458D @ 0x18016458D (sub_18016458D.c)
 *     sub_18044E4A5 @ 0x18044E4A5 (sub_18044E4A5.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1800C3F58(__int64 a1)
{
  void *v1; // r8

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = **(void ***)a1;
    **(_QWORD **)a1 = *(_QWORD *)(a1 + 8);
    if ( v1 )
      sub_180069DF0(v1);
  }
}
