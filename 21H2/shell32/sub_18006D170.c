/*
 * XREFs of sub_18006D170 @ 0x18006D170
 * Callers:
 *     sub_18006D080 @ 0x18006D080 (sub_18006D080.c)
 *     sub_18015A2E0 @ 0x18015A2E0 (sub_18015A2E0.c)
 *     sub_18015A2F0 @ 0x18015A2F0 (sub_18015A2F0.c)
 *     sub_1803AD410 @ 0x1803AD410 (sub_1803AD410.c)
 *     sub_1803AE840 @ 0x1803AE840 (sub_1803AE840.c)
 * Callees:
 *     sub_1800E9D4C @ 0x1800E9D4C (sub_1800E9D4C.c)
 */

__int64 __fastcall sub_18006D170(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
    sub_1800E9D4C((LPVOID)a1);
  return v1;
}
