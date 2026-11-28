/*
 * XREFs of ??$_Uninit_move@PAVStoredMessage@@PAV1@V?$allocator@VStoredMessage@@@std@@V1@@std@@YGPAVStoredMessage@@PAV1@00AAU?$_Wrap_alloc@V?$allocator@VStoredMessage@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x103AAFEC
 * Callers:
 *     ?_Reallocate@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IAEXI@Z @ 0x103AE4B9 (-_Reallocate@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@IAEXI@Z.c)
 * Callees:
 *     ??0StoredMessage@@QAE@$$QAV0@@Z @ 0x103AB014 (--0StoredMessage@@QAE@$$QAV0@@Z.c)
 */

int __fastcall std::_Uninit_move<StoredMessage *,StoredMessage *,std::allocator<StoredMessage>,StoredMessage>(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6)
{
  int v9; // ecx

  while ( a1 != a2 )
  {
    StoredMessage::StoredMessage(a1);
    a3 = v9 + 20;
    a1 += 20;
  }
  return a3;
}
