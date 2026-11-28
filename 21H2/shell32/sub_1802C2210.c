/*
 * XREFs of sub_1802C2210 @ 0x1802C2210
 * Callers:
 *     SHELL32_CloseAutoplayPrompt_0 @ 0x1800FE6CC (SHELL32_CloseAutoplayPrompt_0.c)
 *     sub_1802C13A0 @ 0x1802C13A0 (sub_1802C13A0.c)
 *     sub_1802C6AD0 @ 0x1802C6AD0 (sub_1802C6AD0.c)
 *     sub_18045E290 @ 0x18045E290 (sub_18045E290.c)
 *     sub_18045E33C @ 0x18045E33C (sub_18045E33C.c)
 *     sub_18045E720 @ 0x18045E720 (sub_18045E720.c)
 *     sub_18045E7FC @ 0x18045E7FC (sub_18045E7FC.c)
 * Callees:
 *     sub_1802BEFD0 @ 0x1802BEFD0 (sub_1802BEFD0.c)
 */

__int64 __fastcall sub_1802C2210(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
    sub_1802BEFD0((LPVOID)a1, 1);
  return v1;
}
