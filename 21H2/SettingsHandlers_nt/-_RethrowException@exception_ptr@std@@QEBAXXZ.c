/*
 * XREFs of ?_RethrowException@exception_ptr@std@@QEBAXXZ @ 0x1800554C0
 * Callers:
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z @ 0x1800554D8 (-rethrow_exception@std@@YAXVexception_ptr@1@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall std::exception_ptr::_RethrowException(std::exception_ptr *this)
{
  __ExceptionPtrRethrow(this);
  __debugbreak();
  JUMPOUT(0x1800554D1LL);
}
