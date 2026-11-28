/*
 * XREFs of sub_180585C10 @ 0x180585C10
 * Callers:
 *     sub_180161440 @ 0x180161440 (sub_180161440.c)
 *     sub_180161450 @ 0x180161450 (sub_180161450.c)
 *     sub_180585D60 @ 0x180585D60 (sub_180585D60.c)
 * Callees:
 *     sub_180585A90 @ 0x180585A90 (sub_180585A90.c)
 */

__int64 __fastcall sub_180585C10(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 32));
  if ( !v1 && a1 )
    sub_180585A90((_QWORD *)a1, 1);
  return v1;
}
