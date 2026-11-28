/*
 * XREFs of sub_18054E710 @ 0x18054E710
 * Callers:
 *     sub_18015FD50 @ 0x18015FD50 (sub_18015FD50.c)
 *     sub_18015FD60 @ 0x18015FD60 (sub_18015FD60.c)
 *     sub_18015FD70 @ 0x18015FD70 (sub_18015FD70.c)
 *     sub_18054E6B0 @ 0x18054E6B0 (sub_18054E6B0.c)
 *     sub_18054EBC0 @ 0x18054EBC0 (sub_18054EBC0.c)
 * Callees:
 *     sub_18054DF60 @ 0x18054DF60 (sub_18054DF60.c)
 */

__int64 __fastcall sub_18054E710(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 20);
  if ( !v1 && a1 )
    sub_18054DF60((LPVOID)a1, 1);
  return v1;
}
