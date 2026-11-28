/*
 * XREFs of sub_180143590 @ 0x180143590
 * Callers:
 *     <none>
 * Callees:
 *     unknown_libname_682 @ 0x18013EB1C (unknown_libname_682.c)
 */

__int64 __fastcall sub_180143590(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r8

  *a2 = off_1805CF0D8;
  a2[1] = *(_QWORD *)(a1 + 8);
  unknown_libname_682(a2 + 2, (_QWORD *)(a1 + 16));
  return v2;
}
