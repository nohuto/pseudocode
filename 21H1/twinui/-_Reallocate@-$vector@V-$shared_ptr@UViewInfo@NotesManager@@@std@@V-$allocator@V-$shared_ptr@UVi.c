/*
 * XREFs of ?_Reallocate@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IAEXI@Z @ 0x101BB498
 * Callers:
 *     ?_Reserve@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IAEXI@Z @ 0x101BB555 (-_Reserve@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@s.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??$_Uninit_move@PAV?$shared_ptr@UViewInfoAuto@@@std@@PAV12@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@V12@@std@@YGPAV?$shared_ptr@UViewInfoAuto@@@0@PAV10@00AAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x101B701E (--$_Uninit_move@PAV-$shared_ptr@UViewInfoAuto@@@std@@PAV12@V-$allocator@V-$shared_ptr@UViewInfoA.c)
 */

int *__thiscall std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Reallocate(int **this, unsigned int a2)
{
  int **v2; // ebx
  int *v3; // edi
  int *v4; // ecx
  int *v5; // esi
  int *result; // eax
  int **v7; // [esp-4h] [ebp-2Ch]
  int v8; // [esp+10h] [ebp-18h]
  int v9; // [esp+10h] [ebp-18h]
  int *v10; // [esp+14h] [ebp-14h]

  v2 = this;
  v3 = 0;
  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFF || (v3 = (int *)operator new(8 * a2), this = v7, !v3) )
      std::_Xbad_alloc();
  }
  std::_Uninit_move<std::shared_ptr<ViewInfoAuto> *,std::shared_ptr<ViewInfoAuto> *,std::allocator<std::shared_ptr<ViewInfoAuto>>,std::shared_ptr<ViewInfoAuto>>(
    *v2,
    v2[1],
    v3,
    (int)this,
    (int)this,
    v8);
  v4 = v2[1];
  v5 = *v2;
  v10 = v4;
  v9 = ((char *)v4 - (char *)*v2) >> 3;
  if ( *v2 )
  {
    if ( v5 != v4 )
    {
      do
      {
        if ( v5[1] )
        {
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v5[1]);
          v4 = v10;
        }
        v5 += 2;
      }
      while ( v5 != v4 );
      v5 = *v2;
    }
    operator delete(v5);
  }
  *v2 = v3;
  v2[2] = &v3[2 * a2];
  result = &v3[2 * v9];
  v2[1] = result;
  return result;
}
