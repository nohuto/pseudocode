/*
 * XREFs of ??0?$list@PAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QAE@XZ @ 0x10137BC6
 * Callers:
 *     ??0_CancellationTokenState@details@pplx@@QAE@XZ @ 0x10137D02 (--0_CancellationTokenState@details@pplx@@QAE@XZ.c)
 *     ??1_CancellationTokenState@details@pplx@@UAE@XZ @ 0x1013852D (--1_CancellationTokenState@details@pplx@@UAE@XZ.c)
 *     ?_Cancel@_CancellationTokenState@details@pplx@@QAEXXZ @ 0x1013A6A6 (-_Cancel@_CancellationTokenState@details@pplx@@QAEXXZ.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@PAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@@std@@QAEPAU?$_List_node@PAV_CancellationTokenRegistration@details@pplx@@PAX@2@PAU32@0@Z @ 0x1013A676 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@PAV_CancellationTokenRegistration@details@pplx@.c)
 */

_DWORD *__thiscall std::list<pplx::details::_CancellationTokenRegistration *>::list<pplx::details::_CancellationTokenRegistration *>(
        _DWORD *this)
{
  *this = 0;
  this[1] = 0;
  *this = std::_List_alloc<0,std::_List_base_types<pplx::details::_CancellationTokenRegistration *>>::_Buynode0(0, 0);
  return this;
}
