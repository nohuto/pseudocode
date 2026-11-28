/*
 * XREFs of sub_18048C360 @ 0x18048C360
 * Callers:
 *     sub_18015DE50 @ 0x18015DE50 (sub_18015DE50.c)
 *     sub_18048A59C @ 0x18048A59C (sub_18048A59C.c)
 * Callees:
 *     sub_180489E40 @ 0x180489E40 (sub_180489E40.c)
 */

__int64 __fastcall sub_18048C360(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 32));
  if ( !v1 && a1 )
    sub_180489E40((__int64 *)a1, 1);
  return v1;
}
