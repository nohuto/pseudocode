/*
 * XREFs of ?_Reallocate@?$vector@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@IAEXI@Z @ 0x102D322E
 * Callers:
 *     ?_Reserve@?$vector@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@IAEXI@Z @ 0x102D3416 (-_Reserve@-$vector@V-$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@V-$all.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??$_Uninit_move@PAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PAV123@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@V123@@std@@YGPAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PAV123@00AAU?$_Wrap_alloc@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x102C9EC7 (--$_Uninit_move@PAV-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PAV12.c)
 */

int *__thiscall std::vector<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>>::_Reallocate(
        int **this,
        unsigned int a2)
{
  int **v2; // ebx
  int *v3; // esi
  int *v4; // edi
  int *result; // eax
  int **v6; // [esp-4h] [ebp-2Ch]
  int v7; // [esp+10h] [ebp-18h]
  int v8; // [esp+10h] [ebp-18h]
  int *v9; // [esp+14h] [ebp-14h]

  v2 = this;
  v3 = 0;
  if ( a2 )
  {
    if ( a2 > 0x3FFFFFFF || (v3 = (int *)operator new(4 * a2), this = v6, !v3) )
      std::_Xbad_alloc();
  }
  std::_Uninit_move<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,std::allocator<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>,Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>(
    *v2,
    v2[1],
    v3,
    (int)this,
    (int)this,
    v7);
  v4 = *v2;
  v9 = v2[1];
  v8 = v9 - *v2;
  if ( *v2 )
  {
    if ( v4 != v2[1] )
    {
      do
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v4++);
      while ( v4 != v9 );
      v4 = *v2;
    }
    operator delete(v4);
  }
  *v2 = v3;
  v2[2] = &v3[a2];
  result = &v3[v8];
  v2[1] = result;
  return result;
}
