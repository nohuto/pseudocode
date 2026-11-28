/*
 * XREFs of sub_180088C28 @ 0x180088C28
 * Callers:
 *     sub_1800144F0 @ 0x1800144F0 (sub_1800144F0.c)
 *     sub_180014F30 @ 0x180014F30 (sub_180014F30.c)
 *     sub_1800283A0 @ 0x1800283A0 (sub_1800283A0.c)
 *     sub_18002863C @ 0x18002863C (sub_18002863C.c)
 *     sub_180060A60 @ 0x180060A60 (sub_180060A60.c)
 *     sub_180085FEC @ 0x180085FEC (sub_180085FEC.c)
 *     sub_180086C9C @ 0x180086C9C (sub_180086C9C.c)
 *     sub_180087BD0 @ 0x180087BD0 (sub_180087BD0.c)
 *     sub_180087C8C @ 0x180087C8C (sub_180087C8C.c)
 *     sub_1800A3A08 @ 0x1800A3A08 (sub_1800A3A08.c)
 *     sub_1800ACC2C @ 0x1800ACC2C (sub_1800ACC2C.c)
 *     sub_1800E82B4 @ 0x1800E82B4 (sub_1800E82B4.c)
 *     sub_1800E83D8 @ 0x1800E83D8 (sub_1800E83D8.c)
 *     sub_1800E8774 @ 0x1800E8774 (sub_1800E8774.c)
 *     sub_1800E88B0 @ 0x1800E88B0 (sub_1800E88B0.c)
 *     sub_1801138C4 @ 0x1801138C4 (sub_1801138C4.c)
 *     sub_18012BD34 @ 0x18012BD34 (sub_18012BD34.c)
 *     sub_18014189C @ 0x18014189C (sub_18014189C.c)
 *     sub_1801439E8 @ 0x1801439E8 (sub_1801439E8.c)
 *     sub_1801454D4 @ 0x1801454D4 (sub_1801454D4.c)
 *     sub_180152A3C @ 0x180152A3C (sub_180152A3C.c)
 *     unknown_libname_733 @ 0x1801DD210 (unknown_libname_733.c)
 *     sub_1801DDEE0 @ 0x1801DDEE0 (sub_1801DDEE0.c)
 *     sub_18024813C @ 0x18024813C (sub_18024813C.c)
 *     sub_18024A03C @ 0x18024A03C (sub_18024A03C.c)
 *     sub_1802537B0 @ 0x1802537B0 (sub_1802537B0.c)
 *     sub_180253A7C @ 0x180253A7C (sub_180253A7C.c)
 *     sub_1802A82E0 @ 0x1802A82E0 (sub_1802A82E0.c)
 *     sub_1802ED254 @ 0x1802ED254 (sub_1802ED254.c)
 *     sub_180379FD0 @ 0x180379FD0 (sub_180379FD0.c)
 *     sub_18037A680 @ 0x18037A680 (sub_18037A680.c)
 *     sub_1803E8910 @ 0x1803E8910 (sub_1803E8910.c)
 *     sub_1804132AC @ 0x1804132AC (sub_1804132AC.c)
 *     sub_1804E5BE4 @ 0x1804E5BE4 (sub_1804E5BE4.c)
 *     sub_1804E72BC @ 0x1804E72BC (sub_1804E72BC.c)
 *     sub_18050853C @ 0x18050853C (sub_18050853C.c)
 *     sub_18050870C @ 0x18050870C (sub_18050870C.c)
 *     sub_180508DD4 @ 0x180508DD4 (sub_180508DD4.c)
 *     sub_180549018 @ 0x180549018 (sub_180549018.c)
 *     sub_1805496CC @ 0x1805496CC (sub_1805496CC.c)
 *     sub_18059C4E8 @ 0x18059C4E8 (sub_18059C4E8.c)
 *     sub_18059C60C @ 0x18059C60C (sub_18059C60C.c)
 *     sub_18059C7B4 @ 0x18059C7B4 (sub_18059C7B4.c)
 *     sub_1805A3AE8 @ 0x1805A3AE8 (sub_1805A3AE8.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180088C28(HKEY *a1, HKEY a2)
{
  HKEY v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    RegCloseKey(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
