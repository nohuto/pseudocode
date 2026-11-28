/*
 * XREFs of sub_1800FE990 @ 0x1800FE990
 * Callers:
 *     sub_1800FE8D0 @ 0x1800FE8D0 (sub_1800FE8D0.c)
 *     sub_1801EB4C0 @ 0x1801EB4C0 (sub_1801EB4C0.c)
 *     SHELL32_CDBurn_DriveSupportedForDataBurn_0 @ 0x1801EBBDC (SHELL32_CDBurn_DriveSupportedForDataBurn_0.c)
 *     SHELL32_CDBurn_GetCDInfo_0 @ 0x1801EBCA4 (SHELL32_CDBurn_GetCDInfo_0.c)
 *     sub_1801ED050 @ 0x1801ED050 (sub_1801ED050.c)
 *     sub_1801F6488 @ 0x1801F6488 (sub_1801F6488.c)
 *     sub_1801F77FC @ 0x1801F77FC (sub_1801F77FC.c)
 * Callees:
 *     sub_1800FE9FC @ 0x1800FE9FC (sub_1800FE9FC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800FE990(__int64 a1, DWORD *a2, _DWORD *a3, BOOL *a4)
{
  int v7; // r13d
  BOOL v8; // edi
  signed int v9; // ebx
  LSTATUS v11; // eax
  LSTATUS v12; // eax
  LSTATUS v13; // eax
  bool v14; // sf
  DWORD v15; // [rsp+30h] [rbp-20h]
  HKEY hkey; // [rsp+38h] [rbp-18h] BYREF
  DWORD pcbData; // [rsp+40h] [rbp-10h] BYREF
  DWORD pvData; // [rsp+44h] [rbp-Ch] BYREF

  v15 = 0;
  v7 = 0;
  v8 = 0;
  v9 = sub_1800FE9FC(a1, &hkey, 0LL);
  if ( v9 < 0 )
    return (unsigned int)v9;
  if ( a2 )
  {
    pcbData = 4;
    v11 = SHGetValueW(hkey, 0LL, L"Drive Type", 0LL, &pvData, &pcbData);
    v9 = v11;
    if ( v11 > 0 )
      v9 = (unsigned __int16)v11 | 0x80070000;
    if ( v9 < 0 )
      goto LABEL_18;
    v15 = pvData;
  }
  if ( a3 )
  {
    pvData = 4;
    v12 = SHGetValueW(hkey, 0LL, L"IsImapiDataBurnSupported", 0LL, &pcbData, &pvData);
    v9 = v12;
    if ( v12 > 0 )
      v9 = (unsigned __int16)v12 | 0x80070000;
    if ( v9 < 0 )
      goto LABEL_18;
    LOBYTE(v7) = pcbData != 0;
  }
  if ( a4 )
  {
    pvData = 4;
    v8 = 1;
    v13 = SHGetValueW(hkey, 0LL, L"UdfIncompatible", 0LL, &pcbData, &pvData);
    v14 = v13 < 0;
    if ( v13 > 0 )
      v14 = 1;
    if ( !v14 )
      v8 = pcbData == 0;
  }
LABEL_18:
  RegCloseKey(hkey);
  if ( v9 >= 0 )
  {
    if ( a2 )
      *a2 = v15;
    if ( a3 )
      *a3 = v7;
    if ( a4 )
      *a4 = v8;
  }
  return (unsigned int)v9;
}
