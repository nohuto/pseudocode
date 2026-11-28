/*
 * XREFs of sub_1803EF070 @ 0x1803EF070
 * Callers:
 *     sub_18015B4D0 @ 0x18015B4D0 (sub_18015B4D0.c)
 *     sub_18015B4E0 @ 0x18015B4E0 (sub_18015B4E0.c)
 *     sub_18015B4F0 @ 0x18015B4F0 (sub_18015B4F0.c)
 *     sub_18015B500 @ 0x18015B500 (sub_18015B500.c)
 *     sub_18015B510 @ 0x18015B510 (sub_18015B510.c)
 *     sub_18015B520 @ 0x18015B520 (sub_18015B520.c)
 *     sub_1803F0AE0 @ 0x1803F0AE0 (sub_1803F0AE0.c)
 *     sub_1803F0D80 @ 0x1803F0D80 (sub_1803F0D80.c)
 * Callees:
 *     sub_1803EE820 @ 0x1803EE820 (sub_1803EE820.c)
 */

__int64 __fastcall sub_1803EF070(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 18);
  if ( !v1 && a1 )
    sub_1803EE820((Concurrency::details::UMSFreeThreadProxy *)a1, 1);
  return v1;
}
