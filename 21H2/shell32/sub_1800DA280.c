/*
 * XREFs of sub_1800DA280 @ 0x1800DA280
 * Callers:
 *     sub_1800DA080 @ 0x1800DA080 (sub_1800DA080.c)
 *     sub_1800DA120 @ 0x1800DA120 (sub_1800DA120.c)
 *     sub_1801544D0 @ 0x1801544D0 (sub_1801544D0.c)
 *     sub_1801544E0 @ 0x1801544E0 (sub_1801544E0.c)
 *     sub_1801544F0 @ 0x1801544F0 (sub_1801544F0.c)
 *     sub_180154500 @ 0x180154500 (sub_180154500.c)
 *     sub_180154510 @ 0x180154510 (sub_180154510.c)
 *     sub_180154520 @ 0x180154520 (sub_180154520.c)
 *     sub_180154530 @ 0x180154530 (sub_180154530.c)
 *     sub_180154540 @ 0x180154540 (sub_180154540.c)
 *     sub_180154550 @ 0x180154550 (sub_180154550.c)
 *     sub_180154560 @ 0x180154560 (sub_180154560.c)
 *     sub_180154570 @ 0x180154570 (sub_180154570.c)
 *     sub_180154580 @ 0x180154580 (sub_180154580.c)
 *     sub_180154590 @ 0x180154590 (sub_180154590.c)
 *     sub_1801545A0 @ 0x1801545A0 (sub_1801545A0.c)
 *     sub_1801EB310 @ 0x1801EB310 (sub_1801EB310.c)
 *     sub_1801EB380 @ 0x1801EB380 (sub_1801EB380.c)
 *     sub_1801EB4C0 @ 0x1801EB4C0 (sub_1801EB4C0.c)
 *     SHELL32_CDBurn_GetLiveFSDiscInfo_0 @ 0x1801EBD58 (SHELL32_CDBurn_GetLiveFSDiscInfo_0.c)
 *     SHELL32_CDBurn_GetTaskInfo_0 @ 0x1801EBF34 (SHELL32_CDBurn_GetTaskInfo_0.c)
 *     sub_1801EDFC0 @ 0x1801EDFC0 (sub_1801EDFC0.c)
 *     sub_1801F0F30 @ 0x1801F0F30 (sub_1801F0F30.c)
 *     sub_1801F40C0 @ 0x1801F40C0 (sub_1801F40C0.c)
 *     sub_1801F477C @ 0x1801F477C (sub_1801F477C.c)
 *     sub_1801F8B90 @ 0x1801F8B90 (sub_1801F8B90.c)
 *     sub_1801FA84C @ 0x1801FA84C (sub_1801FA84C.c)
 *     sub_1801FC270 @ 0x1801FC270 (sub_1801FC270.c)
 *     sub_1801FC4C0 @ 0x1801FC4C0 (sub_1801FC4C0.c)
 *     SHELL32_CDBurn_Erase @ 0x1802CBAD0 (SHELL32_CDBurn_Erase.c)
 * Callees:
 *     sub_1800DA2C0 @ 0x1800DA2C0 (sub_1800DA2C0.c)
 */

__int64 __fastcall sub_1800DA280(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 32);
  if ( !v1 && a1 )
    sub_1800DA2C0((LPVOID)a1);
  return v1;
}
