/*
 * XREFs of sub_180054DC0 @ 0x180054DC0
 * Callers:
 *     sub_1800B3FA4 @ 0x1800B3FA4 (sub_1800B3FA4.c)
 *     sub_1800C7D20 @ 0x1800C7D20 (sub_1800C7D20.c)
 *     sub_1800D3990 @ 0x1800D3990 (sub_1800D3990.c)
 *     sub_1800D3E7C @ 0x1800D3E7C (sub_1800D3E7C.c)
 *     sub_1800E2F08 @ 0x1800E2F08 (sub_1800E2F08.c)
 *     sub_1800E5254 @ 0x1800E5254 (sub_1800E5254.c)
 *     sub_1800F4920 @ 0x1800F4920 (sub_1800F4920.c)
 *     sub_1800F4EE4 @ 0x1800F4EE4 (sub_1800F4EE4.c)
 *     sub_1800FC050 @ 0x1800FC050 (sub_1800FC050.c)
 *     sub_1800FC3AC @ 0x1800FC3AC (sub_1800FC3AC.c)
 *     sub_1801FD794 @ 0x1801FD794 (sub_1801FD794.c)
 *     sub_1801FD88C @ 0x1801FD88C (sub_1801FD88C.c)
 *     PrintersGetCommand_RunDLLA @ 0x1801FD980 (PrintersGetCommand_RunDLLA.c)
 *     sub_180203B58 @ 0x180203B58 (sub_180203B58.c)
 *     sub_180213008 @ 0x180213008 (sub_180213008.c)
 *     sub_1802393F4 @ 0x1802393F4 (sub_1802393F4.c)
 *     SHELL32_711 @ 0x18023BD80 (SHELL32_711.c)
 *     sub_18023F73C @ 0x18023F73C (sub_18023F73C.c)
 *     CheckEscapesW @ 0x18025D810 (CheckEscapesW.c)
 *     sub_180268600 @ 0x180268600 (sub_180268600.c)
 *     sub_18031D070 @ 0x18031D070 (sub_18031D070.c)
 *     sub_1803448C0 @ 0x1803448C0 (sub_1803448C0.c)
 *     sub_18035E5B0 @ 0x18035E5B0 (sub_18035E5B0.c)
 *     sub_1803D00C0 @ 0x1803D00C0 (sub_1803D00C0.c)
 *     sub_18040E488 @ 0x18040E488 (sub_18040E488.c)
 *     sub_18050CC5C @ 0x18050CC5C (sub_18050CC5C.c)
 *     sub_18050D2E4 @ 0x18050D2E4 (sub_18050D2E4.c)
 *     sub_18054B490 @ 0x18054B490 (sub_18054B490.c)
 *     sub_180551678 @ 0x180551678 (sub_180551678.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180054DC0(__int64 a1, char a2, unsigned __int64 a3, _QWORD *a4)
{
  HLOCAL v5; // rax

  *a4 = 0LL;
  if ( !is_mul_ok(a3, 2uLL) )
    return 2147942934LL;
  v5 = LocalAlloc(a2 & 0x40, 2 * a3);
  *a4 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
