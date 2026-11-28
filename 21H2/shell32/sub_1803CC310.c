/*
 * XREFs of sub_1803CC310 @ 0x1803CC310
 * Callers:
 *     sub_18015A800 @ 0x18015A800 (sub_18015A800.c)
 *     sub_1803CC4B0 @ 0x1803CC4B0 (sub_1803CC4B0.c)
 * Callees:
 *     sub_1803CC0D0 @ 0x1803CC0D0 (sub_1803CC0D0.c)
 */

__int64 __fastcall sub_1803CC310(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 && a1 )
    sub_1803CC0D0((_QWORD *)a1, 1);
  return v1;
}
