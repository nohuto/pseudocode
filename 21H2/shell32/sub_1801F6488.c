/*
 * XREFs of sub_1801F6488 @ 0x1801F6488
 * Callers:
 *     SHELL32_CDBurn_GetLiveFSDiscInfo_0 @ 0x1801EBD58 (SHELL32_CDBurn_GetLiveFSDiscInfo_0.c)
 *     SHELL32_CDBurn_GetTaskInfo_0 @ 0x1801EBF34 (SHELL32_CDBurn_GetTaskInfo_0.c)
 *     sub_1801EEBC0 @ 0x1801EEBC0 (sub_1801EEBC0.c)
 * Callees:
 *     sub_1800FE990 @ 0x1800FE990 (sub_1800FE990.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801EC158 @ 0x1801EC158 (sub_1801EC158.c)
 *     sub_1801F4CFC @ 0x1801F4CFC (sub_1801F4CFC.c)
 *     sub_1801FA8A4 @ 0x1801FA8A4 (sub_1801FA8A4.c)
 */

__int64 __fastcall sub_1801F6488(__int64 a1, int a2, _DWORD *a3, int *a4, unsigned int *a5, unsigned int *a6)
{
  __int64 v9; // r12
  __int64 result; // rax
  HKEY v11; // rbx
  int v12; // ebx
  __int16 v13; // bx
  HKEY hkey; // [rsp+30h] [rbp-30h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v16; // [rsp+3Ch] [rbp-24h] BYREF
  unsigned int pvData; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v18; // [rsp+44h] [rbp-1Ch] BYREF
  int v19; // [rsp+48h] [rbp-18h] BYREF

  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  v9 = a1 + 132;
  result = sub_1800FE990(a1 + 132, 0LL, &v16, 0LL);
  if ( (int)result >= 0 && v16 )
  {
    pvData = 0;
    v16 = 0;
    v18 = 0;
    v19 = 0;
    if ( (int)sub_1801F4CFC(v9, &hkey, 0) >= 0 )
    {
      v11 = hkey;
      pcbData = 4;
      SHGetValueW(hkey, 0LL, L"Live FS", 0LL, &pvData, &pcbData);
      pcbData = 4;
      SHGetValueW(v11, 0LL, L"Can Close", 0LL, &v16, &pcbData);
      pcbData = 4;
      SHGetValueW(v11, 0LL, L"IsImapiEraseSupported", 0LL, &v18, &pcbData);
      pcbData = 4;
      SHGetValueW(v11, 0LL, L"Media Type", 0LL, &v19, &pcbData);
      RegCloseKey(v11);
    }
    result = pvData;
    v12 = 1;
    if ( a3 && !pvData )
      *a3 = 1;
    if ( a4 )
    {
      if ( (_DWORD)result || (result = sub_1801FA8A4(v9), !(_DWORD)result) )
        v12 = 0;
      *a4 = v12;
    }
    if ( a5 )
    {
      result = v18;
      *a5 = v18;
    }
    if ( a6 )
    {
      v13 = v19;
      LODWORD(hkey) = 0;
      pcbData = 0;
      sub_1801EC158((int *)&hkey, (int *)&pcbData);
      result = pcbData;
      if ( (v13 & 0xD000) != 0 )
        result = (unsigned int)hkey;
      if ( !(_DWORD)result || a2 )
      {
        result = v16;
        *a6 = v16;
      }
    }
  }
  return result;
}
