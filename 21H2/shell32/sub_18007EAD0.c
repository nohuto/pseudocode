/*
 * XREFs of sub_18007EAD0 @ 0x18007EAD0
 * Callers:
 *     sub_18007C714 @ 0x18007C714 (sub_18007C714.c)
 *     sub_18007C920 @ 0x18007C920 (sub_18007C920.c)
 *     sub_18007E8E0 @ 0x18007E8E0 (sub_18007E8E0.c)
 *     sub_18010621C @ 0x18010621C (sub_18010621C.c)
 *     sub_18015B5D0 @ 0x18015B5D0 (sub_18015B5D0.c)
 * Callees:
 *     sub_18010C120 @ 0x18010C120 (sub_18010C120.c)
 */

__int64 __fastcall sub_18007EAD0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
    sub_18010C120((LPVOID)a1);
  return v1;
}
