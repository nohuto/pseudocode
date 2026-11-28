/*
 * XREFs of sub_18037D1A0 @ 0x18037D1A0
 * Callers:
 *     sub_180159980 @ 0x180159980 (sub_180159980.c)
 * Callees:
 *     sub_1801EBC0C @ 0x1801EBC0C (sub_1801EBC0C.c)
 *     sub_180382C60 @ 0x180382C60 (sub_180382C60.c)
 */

__int64 __fastcall sub_18037D1A0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax

  *a4 = 0LL;
  result = sub_1801EBC0C(a2, *(_DWORD *)(a1 + 208), 1u);
  if ( (int)result >= 0 )
    return sub_180382C60(a1);
  return result;
}
