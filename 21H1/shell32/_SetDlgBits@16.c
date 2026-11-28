/*
 * XREFs of _SetDlgBits@16 @ 0x69A1A4DC
 * Callers:
 *     _InitMemDlg@8 @ 0x69A1751F (_InitMemDlg@8.c)
 *     _InitMscDlg@8 @ 0x69A196F8 (_InitMscDlg@8.c)
 *     _InitPrgDlg@8 @ 0x69A19F72 (_InitPrgDlg@8.c)
 *     _InitVidDlg@8 @ 0x69A1ACD2 (_InitVidDlg@8.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall SetDlgBits(HWND hDlg, unsigned __int16 *a2, int a3, unsigned __int16 a4)
{
  HWND v6; // edx
  BOOL result; // eax

  v6 = hDlg;
  do
  {
    result = CheckDlgButton(v6, *a2, (*((unsigned __int8 *)a2 + 2) >> 7) ^ ((a4 & (1 << (a2[1] & 0x3F))) != 0));
    v6 = hDlg;
    a2 += 2;
    --a3;
  }
  while ( a3 );
  return result;
}
