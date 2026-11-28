/*
 * XREFs of sub_18047C84C @ 0x18047C84C
 * Callers:
 *     sub_180038C40 @ 0x180038C40 (sub_180038C40.c)
 *     SHELL32_CDrivesDropTarget_Create_0 @ 0x1802D78F4 (SHELL32_CDrivesDropTarget_Create_0.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 */

__int64 __fastcall sub_18047C84C(__int64 a1, char *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 )
    return sub_1800358A8(a2, (_QWORD *)(a1 + 40));
  return result;
}
