/*
 * XREFs of ?_RethrowException@exception_ptr@std@@QEBAXXZ @ 0x1801422B4
 * Callers:
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z @ 0x180145014 (-rethrow_exception@std@@YAXVexception_ptr@1@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall std::exception_ptr::_RethrowException(std::exception_ptr *this)
{
  __ExceptionPtrRethrow(this);
  __debugbreak();
  JUMPOUT(0x1801422C5LL);
}
