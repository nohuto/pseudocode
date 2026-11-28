/*
 * XREFs of sub_18040D800 @ 0x18040D800
 * Callers:
 *     sub_18015C7D0 @ 0x18015C7D0 (sub_18015C7D0.c)
 *     sub_18015C7E0 @ 0x18015C7E0 (sub_18015C7E0.c)
 *     SHELL32_CreateConflictInterrupt_0 @ 0x18041239C (SHELL32_CreateConflictInterrupt_0.c)
 * Callees:
 *     sub_18040B5F8 @ 0x18040B5F8 (sub_18040B5F8.c)
 */

__int64 __fastcall sub_18040D800(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  if ( !v1 && a1 )
    sub_18040B5F8((__int64 *)a1);
  return v1;
}
