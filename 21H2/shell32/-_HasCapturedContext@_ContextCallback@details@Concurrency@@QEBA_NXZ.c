/*
 * XREFs of ?_HasCapturedContext@_ContextCallback@details@Concurrency@@QEBA_NXZ @ 0x1801357C0
 * Callers:
 *     sub_1800366D0 @ 0x1800366D0 (sub_1800366D0.c)
 *     sub_1804622D4 @ 0x1804622D4 (sub_1804622D4.c)
 * Callees:
 *     <none>
 */

bool __fastcall Concurrency::details::_ContextCallback::_HasCapturedContext(
        Concurrency::details::_ContextCallback *this)
{
  return *(_QWORD *)this != 0LL;
}
