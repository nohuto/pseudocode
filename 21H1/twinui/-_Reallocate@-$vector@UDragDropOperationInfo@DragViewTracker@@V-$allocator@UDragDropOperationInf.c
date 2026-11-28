/*
 * XREFs of ?_Reallocate@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@IAEXI@Z @ 0x10231EC8
 * Callers:
 *     ?_Reserve@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@IAEXI@Z @ 0x10232235 (-_Reserve@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@D.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??$_Uninit_move@PAUDragDropOperationInfo@DragViewTracker@@PAU12@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@U12@@std@@YGPAUDragDropOperationInfo@DragViewTracker@@PAU12@00AAU?$_Wrap_alloc@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x10230924 (--$_Uninit_move@PAUDragDropOperationInfo@DragViewTracker@@PAU12@V-$allocator@UDragDropOperationI.c)
 */

int __thiscall std::vector<DragViewTracker::DragDropOperationInfo>::_Reallocate(int *this, unsigned int a2)
{
  int *v2; // edi
  int v3; // esi
  void *v4; // eax
  int *v5; // ecx
  int *v6; // ebx
  int result; // eax
  int *v8; // [esp-4h] [ebp-30h]
  int v9; // [esp+10h] [ebp-1Ch]
  int v10; // [esp+10h] [ebp-1Ch]
  int *v11; // [esp+14h] [ebp-18h]

  v2 = this;
  v3 = 0;
  if ( a2 )
  {
    if ( a2 > 0x5555555 || (v4 = operator new(48 * a2), this = v8, (v3 = (int)v4) == 0) )
      std::_Xbad_alloc();
  }
  std::_Uninit_move<DragViewTracker::DragDropOperationInfo *,DragViewTracker::DragDropOperationInfo *,std::allocator<DragViewTracker::DragDropOperationInfo>,DragViewTracker::DragDropOperationInfo>(
    *v2,
    v2[1],
    v3,
    (int)this,
    (int)this,
    v9);
  v5 = (int *)v2[1];
  v11 = v5;
  v6 = (int *)*v2;
  v10 = ((int)v5 - *v2) / 48;
  if ( *v2 )
  {
    if ( v6 != v5 )
    {
      do
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v6 + 4);
        v6 += 12;
      }
      while ( v6 != v11 );
      v6 = (int *)*v2;
    }
    operator delete(v6);
  }
  v2[2] = v3 + 48 * a2;
  result = v3 + 48 * v10;
  v2[1] = result;
  *v2 = v3;
  return result;
}
