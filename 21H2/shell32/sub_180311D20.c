/*
 * XREFs of sub_180311D20 @ 0x180311D20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180026198 @ 0x180026198 (sub_180026198.c)
 *     sub_180311E38 @ 0x180311E38 (sub_180311E38.c)
 */

__int64 __fastcall sub_180311D20(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  _WORD *v2; // rsi
  __int64 result; // rax

  v2 = (_WORD *)(a1 + 72);
  PropVariantClear((PROPVARIANT *)(a1 + 72));
  result = sub_180026198(a2, (__int64)v2);
  if ( (int)result >= 0 )
  {
    *(_DWORD *)(a1 + 68) = 0;
    if ( (*v2 & 0x3000) != 0 )
      return sub_180311E38(v2, a1 + 60, a1 + 64, a1 + 56);
    else
      *(_DWORD *)(a1 + 68) = 1;
  }
  return result;
}
