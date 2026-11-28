/*
 * XREFs of sub_18031B970 @ 0x18031B970
 * Callers:
 *     sub_1801586E0 @ 0x1801586E0 (sub_1801586E0.c)
 *     sub_18031A3C0 @ 0x18031A3C0 (sub_18031A3C0.c)
 * Callees:
 *     sub_180319DBC @ 0x180319DBC (sub_180319DBC.c)
 */

__int64 __fastcall sub_18031B970(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  if ( !v1 && a1 )
    sub_180319DBC((__int64 *)a1, 1);
  return v1;
}
