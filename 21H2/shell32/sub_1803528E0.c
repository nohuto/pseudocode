/*
 * XREFs of sub_1803528E0 @ 0x1803528E0
 * Callers:
 *     sub_180159340 @ 0x180159340 (sub_180159340.c)
 *     sub_180350944 @ 0x180350944 (sub_180350944.c)
 * Callees:
 *     sub_1803503B0 @ 0x1803503B0 (sub_1803503B0.c)
 */

__int64 __fastcall sub_1803528E0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 && a1 )
    sub_1803503B0((_QWORD *)a1);
  return v1;
}
