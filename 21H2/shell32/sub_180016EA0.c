/*
 * XREFs of sub_180016EA0 @ 0x180016EA0
 * Callers:
 *     sub_180016D00 @ 0x180016D00 (sub_180016D00.c)
 *     sub_180016DC0 @ 0x180016DC0 (sub_180016DC0.c)
 *     sub_180157EC0 @ 0x180157EC0 (sub_180157EC0.c)
 *     sub_180157ED0 @ 0x180157ED0 (sub_180157ED0.c)
 * Callees:
 *     sub_1802F35A8 @ 0x1802F35A8 (sub_1802F35A8.c)
 */

__int64 __fastcall sub_180016EA0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 8);
  if ( !v1 && a1 )
    sub_1802F35A8((LPVOID)a1);
  return v1;
}
