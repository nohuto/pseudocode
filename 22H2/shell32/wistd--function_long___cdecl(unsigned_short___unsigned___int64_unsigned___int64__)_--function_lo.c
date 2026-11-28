/*
 * XREFs of wistd::function_long___cdecl(unsigned_short___unsigned___int64_unsigned___int64__)_::function_long___cdecl(unsigned_short___unsigned___int64_unsigned___int64__)___lambda_1229b7d7b1d43b10ce261b39de656a30__void_ @ 0x1801243FC
 * Callers:
 *     SHDefExtractIconW @ 0x180065BD0 (SHDefExtractIconW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::function_long___cdecl_unsigned_short___unsigned___int64_unsigned___int64____::function_long___cdecl_unsigned_short___unsigned___int64_unsigned___int64______lambda_1229b7d7b1d43b10ce261b39de656a30__void_(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  *(_QWORD *)(a1 + 112) = 0LL;
  result = a1;
  v3 = a1 + 8;
  *(_QWORD *)v3 = off_1805C8E50;
  *(_OWORD *)(v3 + 8) = *(_OWORD *)a2;
  *(_QWORD *)(v3 + 24) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(result + 112) = v3;
  return result;
}
