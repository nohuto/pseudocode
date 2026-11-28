/*
 * XREFs of _std::_Uninit_move_StoredMessage___StoredMessage___std::allocator_StoredMessage__StoredMessage__::_1_::catch$1 @ 0x1803CC2E3
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800BA4D3 (_CxxThrowException_0.c)
 *     ??1StoredMessage@@QEAA@XZ @ 0x1803CC438 (--1StoredMessage@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_move_StoredMessage___StoredMessage___std::allocator_StoredMessage__StoredMessage__::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  StoredMessage *i; // rbx

  for ( i = *(StoredMessage **)(a2 + 88); i != *(StoredMessage **)(a2 + 80); i = (StoredMessage *)((char *)i + 40) )
    StoredMessage::~StoredMessage(i);
  throw;
}
