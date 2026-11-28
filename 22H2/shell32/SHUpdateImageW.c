/*
 * XREFs of SHUpdateImageW @ 0x1802A2A50
 * Callers:
 *     UpdateRecycleBinIcon @ 0x1800BE248 (UpdateRecycleBinIcon.c)
 *     SHUpdateImageA @ 0x1802A29E0 (SHUpdateImageA.c)
 * Callees:
 *     SHChangeNotify @ 0x180077580 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

void __stdcall SHUpdateImageW(LPCWSTR pszHashItem, int iIndex, UINT uFlags, int iImageIndex)
{
  int v4; // r14d
  __int16 v7; // ax
  __int16 v8; // sp
  __int16 v9; // cx
  __int64 v10; // rcx
  __int16 dwItem1; // [rsp+20h] [rbp-E0h] BYREF
  int v12; // [rsp+22h] [rbp-DEh]
  int v13; // [rsp+26h] [rbp-DAh]
  __int16 v14; // [rsp+2Ah] [rbp-D6h]
  __int16 dwItem2; // [rsp+30h] [rbp-D0h] BYREF
  int v16; // [rsp+32h] [rbp-CEh]
  int v17; // [rsp+36h] [rbp-CAh]
  UINT v18; // [rsp+3Ah] [rbp-C6h]
  DWORD CurrentProcessId; // [rsp+3Eh] [rbp-C2h]
  _BYTE v20[526]; // [rsp+42h] [rbp-BEh] BYREF

  v4 = 1;
  if ( iImageIndex != -1 )
    v4 = iImageIndex;
  v16 = iIndex;
  CurrentProcessId = GetCurrentProcessId();
  v17 = v4;
  v18 = uFlags;
  v7 = StrCpyNXW(v20, pszHashItem, 260LL);
  v12 = v4;
  v9 = 2 - (v8 + 48);
  v10 = (unsigned __int16)(v9 + v7);
  dwItem2 = v10;
  v13 = 0;
  v14 = 0;
  *(__int16 *)((char *)&dwItem2 + v10) = 0;
  dwItem1 = 10;
  SHChangeNotify(0x8000, 0, &dwItem1, &dwItem2);
}
