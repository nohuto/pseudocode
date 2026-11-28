/*
 * XREFs of sub_18005EB70 @ 0x18005EB70
 * Callers:
 *     sub_180019EEC @ 0x180019EEC (sub_180019EEC.c)
 *     sub_1800421A8 @ 0x1800421A8 (sub_1800421A8.c)
 *     sub_180057144 @ 0x180057144 (sub_180057144.c)
 *     sub_1800A13B0 @ 0x1800A13B0 (sub_1800A13B0.c)
 *     sub_1800A9458 @ 0x1800A9458 (sub_1800A9458.c)
 *     sub_1800C86F4 @ 0x1800C86F4 (sub_1800C86F4.c)
 *     sub_1800C8710 @ 0x1800C8710 (sub_1800C8710.c)
 *     sub_1800C8854 @ 0x1800C8854 (sub_1800C8854.c)
 *     sub_1800C8A58 @ 0x1800C8A58 (sub_1800C8A58.c)
 *     sub_1800C8B84 @ 0x1800C8B84 (sub_1800C8B84.c)
 *     sub_1800C8F60 @ 0x1800C8F60 (sub_1800C8F60.c)
 *     sub_1800C9010 @ 0x1800C9010 (sub_1800C9010.c)
 *     sub_1800C9D88 @ 0x1800C9D88 (sub_1800C9D88.c)
 *     sub_1800C9E88 @ 0x1800C9E88 (sub_1800C9E88.c)
 *     sub_1800CA078 @ 0x1800CA078 (sub_1800CA078.c)
 *     sub_1800CA16C @ 0x1800CA16C (sub_1800CA16C.c)
 *     sub_1800CA71C @ 0x1800CA71C (sub_1800CA71C.c)
 *     sub_1800D115C @ 0x1800D115C (sub_1800D115C.c)
 *     sub_1800D1750 @ 0x1800D1750 (sub_1800D1750.c)
 *     sub_1800EB040 @ 0x1800EB040 (sub_1800EB040.c)
 *     sub_1800EB370 @ 0x1800EB370 (sub_1800EB370.c)
 *     sub_1800EBA60 @ 0x1800EBA60 (sub_1800EBA60.c)
 *     sub_1800EBC10 @ 0x1800EBC10 (sub_1800EBC10.c)
 *     sub_180100BE8 @ 0x180100BE8 (sub_180100BE8.c)
 *     sub_180108510 @ 0x180108510 (sub_180108510.c)
 *     sub_1801DD3BC @ 0x1801DD3BC (sub_1801DD3BC.c)
 *     sub_1801DE41C @ 0x1801DE41C (sub_1801DE41C.c)
 *     sub_1801DE580 @ 0x1801DE580 (sub_1801DE580.c)
 *     sub_1801DEA94 @ 0x1801DEA94 (sub_1801DEA94.c)
 *     sub_180206A94 @ 0x180206A94 (sub_180206A94.c)
 *     sub_180206D98 @ 0x180206D98 (sub_180206D98.c)
 *     sub_180253DB0 @ 0x180253DB0 (sub_180253DB0.c)
 *     sub_1802698A0 @ 0x1802698A0 (sub_1802698A0.c)
 *     DialogFunc @ 0x1802E00C0 (DialogFunc.c)
 *     sub_1802E60D8 @ 0x1802E60D8 (sub_1802E60D8.c)
 *     sub_1802F4E94 @ 0x1802F4E94 (sub_1802F4E94.c)
 *     sub_1802FB4E0 @ 0x1802FB4E0 (sub_1802FB4E0.c)
 *     sub_180306190 @ 0x180306190 (sub_180306190.c)
 *     sub_18038D148 @ 0x18038D148 (sub_18038D148.c)
 *     sub_18039AA38 @ 0x18039AA38 (sub_18039AA38.c)
 *     sub_1804C3C44 @ 0x1804C3C44 (sub_1804C3C44.c)
 *     sub_1804D35A8 @ 0x1804D35A8 (sub_1804D35A8.c)
 *     sub_1804F98F0 @ 0x1804F98F0 (sub_1804F98F0.c)
 *     sub_18058F544 @ 0x18058F544 (sub_18058F544.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18005EB70(void *a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapFree(ProcessHeap, 0, a1);
}
