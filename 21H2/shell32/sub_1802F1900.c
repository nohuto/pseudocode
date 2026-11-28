/*
 * XREFs of sub_1802F1900 @ 0x1802F1900
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008620 @ 0x180008620 (sub_180008620.c)
 */

__int64 __fastcall sub_1802F1900(__int64 a1)
{
  __int64 result; // rax
  _OWORD *v2; // rdx
  __int64 v3; // rcx

  result = sub_180008620(a1);
  if ( (int)result >= 0 )
    *v2 = *(_OWORD *)(v3 + 144);
  return result;
}
