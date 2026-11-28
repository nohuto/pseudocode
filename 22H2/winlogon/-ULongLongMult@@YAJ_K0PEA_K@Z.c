/*
 * XREFs of ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x140072918
 * Callers:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1400775D8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ULongLongMult(unsigned __int64 a1, __int64 a2, unsigned __int64 *a3)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = 2 * a1;
  result = 0LL;
  if ( is_mul_ok(a1, 2uLL) )
  {
    *a3 = v4;
  }
  else
  {
    *a3 = -1LL;
    return 2147942934LL;
  }
  return result;
}
