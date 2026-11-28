/*
 * XREFs of sub_1801FB93C @ 0x1801FB93C
 * Callers:
 *     sub_1801F45D0 @ 0x1801F45D0 (sub_1801F45D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801FB868 @ 0x1801FB868 (sub_1801FB868.c)
 */

__int64 __fastcall sub_1801FB93C(PCWSTR pszMore, __int64 a2, __int64 a3, _QWORD *a4)
{
  HRESULT v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  DWORD pcbData; // [rsp+30h] [rbp-298h] BYREF
  IID v11; // [rsp+38h] [rbp-290h] BYREF
  _WORD pvData[40]; // [rsp+50h] [rbp-278h] BYREF
  WCHAR pszPathOut[264]; // [rsp+A0h] [rbp-228h] BYREF

  *a4 = 0LL;
  v5 = PathCchCombine(
         pszPathOut,
         0x104uLL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Extensions",
         pszMore);
  if ( v5 >= 0 )
  {
    pvData[0] = 0;
    pcbData = 78;
    if ( !SHRegGetValueFromHKCUHKLM(pszPathOut, L"CLSID", 0xFFFF, 0LL, pvData, &pcbData) )
    {
      if ( (unsigned int)SHCORE_200(pvData, &v11) )
        return (unsigned int)sub_1801FB868(&v11, v6, v7, v8, a4);
    }
  }
  return (unsigned int)v5;
}
