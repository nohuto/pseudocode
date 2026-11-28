/*
 * XREFs of _GetCurrentProcessName_::_1_::dtor$0 @ 0x1801E75A8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall GetCurrentProcessName_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return CAutoHandle<void *>::~CAutoHandle<void *>((void **)(a2 + 32));
}
