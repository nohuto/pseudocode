/*
 * XREFs of sub_1804E85B0 @ 0x1804E85B0
 * Callers:
 *     sub_18015EE90 @ 0x18015EE90 (sub_18015EE90.c)
 *     sub_1804ED9F4 @ 0x1804ED9F4 (sub_1804ED9F4.c)
 * Callees:
 *     sub_1804E58D0 @ 0x1804E58D0 (sub_1804E58D0.c)
 */

__int64 __fastcall sub_1804E85B0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  if ( !v1 && a1 )
    sub_1804E58D0((__int64 *)a1, 1);
  return v1;
}
