/*
 * XREFs of sub_18034D37C @ 0x18034D37C
 * Callers:
 *     sub_18034D220 @ 0x18034D220 (sub_18034D220.c)
 * Callees:
 *     sub_1801E02AC @ 0x1801E02AC (sub_1801E02AC.c)
 *     sub_1802A7404 @ 0x1802A7404 (sub_1802A7404.c)
 */

__int64 __fastcall sub_18034D37C(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rcx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  if ( a3 != 92 )
    return sub_1802A7404(
             (int)retaddr,
             913,
             (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
             0x8000FFFF,
             "Inconsistent state data size in WNF callback");
  v4 = *(_QWORD *)(a1 + 128);
  if ( !v4 )
    sub_1801E02AC();
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4);
}
