/*
 * XREFs of ?_Tidy@?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@AEAAXXZ @ 0x1801511A8
 * Callers:
 *     ??1?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@QEAA@XZ @ 0x18014FB30 (--1-$vector@UIconGridPosition@@V-$allocator@UIconGridPosition@@@std@@@std@@QEAA@XZ.c)
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z @ 0x180150954 (-UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z.c)
 * Callees:
 *     ??$_Deallocate@$07$0A@@std@@YAXPEAX_K@Z @ 0x18011FE00 (--$_Deallocate@$07$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<IconGridPosition>::_Tidy(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Deallocate<8,0>(v2, (struct std::nothrow_t *)(12 * ((*(_QWORD *)(a1 + 16) - (_QWORD)v2) / 12LL)));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
