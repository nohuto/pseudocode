/*
 * XREFs of SHExecuteErrorMessageBox @ 0x1802CEC40
 * Callers:
 *     sub_18004B060 @ 0x18004B060 (sub_18004B060.c)
 *     sub_1800AB128 @ 0x1800AB128 (sub_1800AB128.c)
 *     sub_180125198 @ 0x180125198 (sub_180125198.c)
 * Callees:
 *     sub_18028BA70 @ 0x18028BA70 (sub_18028BA70.c)
 *     sub_1802CE380 @ 0x1802CE380 (sub_1802CE380.c)
 *     sub_1802CEA64 @ 0x1802CEA64 (sub_1802CEA64.c)
 */

void __fastcall SHExecuteErrorMessageBox(int a1, HWND a2, int a3, const WCHAR *a4, const WCHAR *pszSrch)
{
  __int64 v7; // rbx
  DWORD v9; // esi

  v7 = (__int64)a2;
  if ( (a3 != -2147024703 && a3 != -2147024680 || (unsigned int)sub_1802CEA64(a2, a3) == -2147221164) && a1 )
  {
    v9 = (unsigned __int16)a3;
    if ( (a3 & 0x1FFF0000) != 0x70000 )
      v9 = a3;
    if ( v7 )
      v7 &= -(__int64)((unsigned int)sub_18028BA70(v7) != 0);
    sub_1802CE380(v7, pszSrch, a4, v9);
  }
}
