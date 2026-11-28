/*
 * XREFs of sub_18036CD10 @ 0x18036CD10
 * Callers:
 *     sub_180369750 @ 0x180369750 (sub_180369750.c)
 *     sub_180369CF0 @ 0x180369CF0 (sub_180369CF0.c)
 *     sub_18036D100 @ 0x18036D100 (sub_18036D100.c)
 *     sub_180370A60 @ 0x180370A60 (sub_180370A60.c)
 * Callees:
 *     sub_180368B44 @ 0x180368B44 (sub_180368B44.c)
 */

__int64 __fastcall sub_18036CD10(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    sub_180368B44((void **)a1);
  return v1;
}
