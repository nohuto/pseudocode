/*
 * XREFs of sub_180076DF8 @ 0x180076DF8
 * Callers:
 *     sub_18000DA40 @ 0x18000DA40 (sub_18000DA40.c)
 *     sub_180015A98 @ 0x180015A98 (sub_180015A98.c)
 *     sub_18002AC30 @ 0x18002AC30 (sub_18002AC30.c)
 *     sub_18002AC84 @ 0x18002AC84 (sub_18002AC84.c)
 *     sub_180045600 @ 0x180045600 (sub_180045600.c)
 *     sub_180050C10 @ 0x180050C10 (sub_180050C10.c)
 *     sub_180069978 @ 0x180069978 (sub_180069978.c)
 *     sub_180074984 @ 0x180074984 (sub_180074984.c)
 *     sub_180074B58 @ 0x180074B58 (sub_180074B58.c)
 *     sub_180075398 @ 0x180075398 (sub_180075398.c)
 *     sub_1800754F0 @ 0x1800754F0 (sub_1800754F0.c)
 *     SHGetImageList @ 0x1800756B0 (SHGetImageList.c)
 *     sub_180075920 @ 0x180075920 (sub_180075920.c)
 *     sub_180075AE0 @ 0x180075AE0 (sub_180075AE0.c)
 *     sub_180075B34 @ 0x180075B34 (sub_180075B34.c)
 *     sub_180075B80 @ 0x180075B80 (sub_180075B80.c)
 *     sub_180076184 @ 0x180076184 (sub_180076184.c)
 *     sub_180076AFC @ 0x180076AFC (sub_180076AFC.c)
 *     sub_180076D88 @ 0x180076D88 (sub_180076D88.c)
 *     sub_1800BEE30 @ 0x1800BEE30 (sub_1800BEE30.c)
 *     sub_1800C04B0 @ 0x1800C04B0 (sub_1800C04B0.c)
 *     sub_1800E0FBC @ 0x1800E0FBC (sub_1800E0FBC.c)
 *     sub_1800E251C @ 0x1800E251C (sub_1800E251C.c)
 *     sub_1800E2958 @ 0x1800E2958 (sub_1800E2958.c)
 *     sub_180101570 @ 0x180101570 (sub_180101570.c)
 *     sub_180101670 @ 0x180101670 (sub_180101670.c)
 *     sub_180104C18 @ 0x180104C18 (sub_180104C18.c)
 *     sub_18010E75C @ 0x18010E75C (sub_18010E75C.c)
 *     sub_18057D308 @ 0x18057D308 (sub_18057D308.c)
 *     sub_18057D368 @ 0x18057D368 (sub_18057D368.c)
 *     sub_18057D3E0 @ 0x18057D3E0 (sub_18057D3E0.c)
 *     sub_18057D460 @ 0x18057D460 (sub_18057D460.c)
 *     sub_18057D500 @ 0x18057D500 (sub_18057D500.c)
 *     sub_18057D580 @ 0x18057D580 (sub_18057D580.c)
 *     sub_18057D5DC @ 0x18057D5DC (sub_18057D5DC.c)
 *     sub_18057D630 @ 0x18057D630 (sub_18057D630.c)
 *     sub_18057D768 @ 0x18057D768 (sub_18057D768.c)
 *     sub_18057D7D8 @ 0x18057D7D8 (sub_18057D7D8.c)
 *     sub_18057D848 @ 0x18057D848 (sub_18057D848.c)
 *     sub_18057D8B8 @ 0x18057D8B8 (sub_18057D8B8.c)
 *     sub_18057D940 @ 0x18057D940 (sub_18057D940.c)
 *     sub_18057DA04 @ 0x18057DA04 (sub_18057DA04.c)
 *     sub_18057DA6C @ 0x18057DA6C (sub_18057DA6C.c)
 *     sub_18057DAD8 @ 0x18057DAD8 (sub_18057DAD8.c)
 *     sub_18057DB70 @ 0x18057DB70 (sub_18057DB70.c)
 *     sub_18057DBC8 @ 0x18057DBC8 (sub_18057DBC8.c)
 *     sub_18057DC4C @ 0x18057DC4C (sub_18057DC4C.c)
 *     sub_18057DCE0 @ 0x18057DCE0 (sub_18057DCE0.c)
 *     sub_18057DD38 @ 0x18057DD38 (sub_18057DD38.c)
 *     sub_18057DDC8 @ 0x18057DDC8 (sub_18057DDC8.c)
 *     sub_18057DEA0 @ 0x18057DEA0 (sub_18057DEA0.c)
 *     sub_18057DF18 @ 0x18057DF18 (sub_18057DF18.c)
 *     sub_18057DF68 @ 0x18057DF68 (sub_18057DF68.c)
 *     sub_18057E01C @ 0x18057E01C (sub_18057E01C.c)
 * Callees:
 *     sub_180076FBC @ 0x180076FBC (sub_180076FBC.c)
 */

FARPROC __fastcall sub_180076DF8(FARPROC *a1, const CHAR *a2)
{
  FARPROC v3; // rbx
  HMODULE v4; // rcx
  FARPROC result; // rax

  v3 = 0LL;
  v4 = qword_1807027F8;
  if ( qword_1807027F8 || (result = (FARPROC)sub_180076FBC(), (v4 = qword_1807027F8) != 0LL) )
  {
    result = GetProcAddress(v4, a2);
    v3 = result;
  }
  *a1 = v3;
  return result;
}
