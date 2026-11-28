/*
 * XREFs of sub_18048C390 @ 0x18048C390
 * Callers:
 *     sub_18015DE60 @ 0x18015DE60 (sub_18015DE60.c)
 *     sub_18048A6BC @ 0x18048A6BC (sub_18048A6BC.c)
 * Callees:
 *     sub_180489EB0 @ 0x180489EB0 (sub_180489EB0.c)
 */

__int64 __fastcall sub_18048C390(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 && a1 )
    sub_180489EB0((__int64 *)a1);
  return v1;
}
