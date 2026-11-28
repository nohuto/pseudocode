/*
 * XREFs of sub_18029E130 @ 0x18029E130
 * Callers:
 *     <none>
 * Callees:
 *     sub_18029E278 @ 0x18029E278 (sub_18029E278.c)
 */

__int64 __fastcall sub_18029E130(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v4; // rdx

  result = 2147942487LL;
  if ( a2 )
  {
    v4 = *(_QWORD *)(a1 + 264);
    *(_QWORD *)(a1 + 560) = *a2;
    *(_DWORD *)(a1 + 576) = 1;
    return sub_18029E278(a1 - 32, v4);
  }
  return result;
}
