/*
 * XREFs of sub_1804BC308 @ 0x1804BC308
 * Callers:
 *     sub_1804BB2B0 @ 0x1804BB2B0 (sub_1804BB2B0.c)
 *     sub_1804BC57C @ 0x1804BC57C (sub_1804BC57C.c)
 * Callees:
 *     sub_180296DD8 @ 0x180296DD8 (sub_180296DD8.c)
 *     sub_1804BC0DC @ 0x1804BC0DC (sub_1804BC0DC.c)
 */

__int64 __fastcall sub_1804BC308(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  LPITEMIDLIST *v3; // rdi
  __int64 v5; // rdx

  result = 0LL;
  v3 = (LPITEMIDLIST *)(a1 + 120);
  if ( !*(_QWORD *)(a1 + 120) )
  {
    result = sub_180296DD8(*(PCWSTR *)(a1 + 48), a2, 1, v3, 0LL);
    if ( (int)result < 0 )
    {
      result = sub_1804BC0DC(a1);
      if ( (int)result >= 0 )
        return sub_180296DD8(*(PCWSTR *)(a1 + 48), v5, 1, v3, 0LL);
    }
  }
  return result;
}
