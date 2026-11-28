/*
 * XREFs of sub_1803D5320 @ 0x1803D5320
 * Callers:
 *     sub_18015AB60 @ 0x18015AB60 (sub_18015AB60.c)
 *     sub_1803D4680 @ 0x1803D4680 (sub_1803D4680.c)
 * Callees:
 *     sub_1803D435C @ 0x1803D435C (sub_1803D435C.c)
 */

__int64 __fastcall sub_1803D5320(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  if ( !v1 && a1 )
    sub_1803D435C((__int64 *)a1, 1);
  return v1;
}
