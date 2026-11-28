/*
 * XREFs of std::function_long___cdecl(void)_::function_long___cdecl(void)___lambda_1a5365d6e608b4c2adbb50c0f109cf68__void_ @ 0x18011FDD8
 * Callers:
 *     DllGetActivationFactory @ 0x1801DDAF0 (DllGetActivationFactory.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::function_long___cdecl_void__::function_long___cdecl_void____lambda_1a5365d6e608b4c2adbb50c0f109cf68__void_(
        __int64 a1,
        _OWORD *a2)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)a1 = off_1805C8568;
  result = a1;
  *(_OWORD *)(a1 + 8) = *a2;
  *(_QWORD *)(a1 + 56) = a1;
  return result;
}
