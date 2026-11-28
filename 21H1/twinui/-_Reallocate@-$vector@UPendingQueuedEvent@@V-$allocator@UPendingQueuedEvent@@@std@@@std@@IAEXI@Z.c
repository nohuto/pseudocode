/*
 * XREFs of ?_Reallocate@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IAEXI@Z @ 0x1019E9DC
 * Callers:
 *     ?_Reserve@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IAEXI@Z @ 0x1019EAA2 (-_Reserve@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@IAEXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??$_Uninit_move@PAUPendingQueuedEvent@@PAU1@V?$allocator@UPendingQueuedEvent@@@std@@U1@@std@@YGPAUPendingQueuedEvent@@PAU1@00AAU?$_Wrap_alloc@V?$allocator@UPendingQueuedEvent@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1019D72A (--$_Uninit_move@PAUPendingQueuedEvent@@PAU1@V-$allocator@UPendingQueuedEvent@@@std@@U1@@std@@YGP.c)
 */

char *__thiscall std::vector<PendingQueuedEvent>::_Reallocate(int *this, unsigned int a2)
{
  int *v2; // ebx
  char *v3; // esi
  int v4; // edi
  char *result; // eax
  int *v6; // [esp-4h] [ebp-30h]
  int v7; // [esp+10h] [ebp-1Ch]
  int v8; // [esp+10h] [ebp-1Ch]
  int v9; // [esp+14h] [ebp-18h]

  v2 = this;
  v3 = 0;
  if ( a2 )
  {
    if ( a2 > 0x15555555 || (v3 = (char *)operator new(12 * a2), this = v6, !v3) )
      std::_Xbad_alloc();
  }
  std::_Uninit_move<PendingQueuedEvent *,PendingQueuedEvent *,std::allocator<PendingQueuedEvent>,PendingQueuedEvent>(
    *v2,
    v2[1],
    (int)v3,
    (int)this,
    (int)this,
    v7);
  v4 = *v2;
  v9 = v2[1];
  v8 = (v9 - *v2) / 12;
  if ( *v2 )
  {
    if ( v4 != v2[1] )
    {
      do
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(v4 + 8));
        WindowsDeleteString(*(HSTRING *)(v4 + 4));
        *(_DWORD *)(v4 + 4) = 0;
        v4 += 12;
      }
      while ( v4 != v9 );
      v4 = *v2;
    }
    operator delete((void *)v4);
  }
  *v2 = (int)v3;
  v2[2] = (int)&v3[12 * a2];
  result = &v3[12 * v8];
  v2[1] = (int)result;
  return result;
}
