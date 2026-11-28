/*
 * XREFs of ??$_Uninit_move@PAV?$shared_ptr@UViewInfoAuto@@@std@@PAV12@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@V12@@std@@YGPAV?$shared_ptr@UViewInfoAuto@@@0@PAV10@00AAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x101B701E
 * Callers:
 *     ?_Reallocate@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IAEXI@Z @ 0x101BB498 (-_Reallocate@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UVi.c)
 * Callees:
 *     <none>
 */

int *__fastcall std::_Uninit_move<std::shared_ptr<ViewInfoAuto> *,std::shared_ptr<ViewInfoAuto> *,std::allocator<std::shared_ptr<ViewInfoAuto>>,std::shared_ptr<ViewInfoAuto>>(
        int *a1,
        int *a2,
        int *a3,
        int a4,
        int a5,
        int a6)
{
  int v8; // ecx

  while ( a1 != a2 )
  {
    *a3 = 0;
    a3[1] = 0;
    if ( a3 != a1 )
    {
      a3[1] = a1[1];
      a1[1] = 0;
      v8 = *a3;
      *a3 = *a1;
      *a1 = v8;
    }
    a3 += 2;
    a1 += 2;
  }
  return a3;
}
