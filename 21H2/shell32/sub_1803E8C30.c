/*
 * XREFs of sub_1803E8C30 @ 0x1803E8C30
 * Callers:
 *     sub_18015B120 @ 0x18015B120 (sub_18015B120.c)
 *     sub_18015B130 @ 0x18015B130 (sub_18015B130.c)
 *     sub_18015B140 @ 0x18015B140 (sub_18015B140.c)
 *     sub_18015B150 @ 0x18015B150 (sub_18015B150.c)
 *     sub_18015B160 @ 0x18015B160 (sub_18015B160.c)
 *     sub_1803E82E0 @ 0x1803E82E0 (sub_1803E82E0.c)
 *     sub_1803EA5C0 @ 0x1803EA5C0 (sub_1803EA5C0.c)
 * Callees:
 *     ??_G__ExceptionPtr@@QEAAPEAXI@Z_1 @ 0x1803E8270 (--_G__ExceptionPtr@@QEAAPEAXI@Z_1.c)
 */

__int64 __fastcall sub_1803E8C30(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 14);
  if ( !v1 && a1 )
    __ExceptionPtr::`scalar deleting destructor'((__ExceptionPtr *)a1, 1);
  return v1;
}
