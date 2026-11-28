/*
 * XREFs of sub_1801EA098 @ 0x1801EA098
 * Callers:
 *     sub_1801EAB20 @ 0x1801EAB20 (sub_1801EAB20.c)
 *     sub_1803A7EBC @ 0x1803A7EBC (sub_1803A7EBC.c)
 * Callees:
 *     sub_180098EA4 @ 0x180098EA4 (sub_180098EA4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801EA098(__int64 a1, __int64 a2, __int64 a3, LPVOID *a4)
{
  unsigned int v5; // ebx
  DWORD pcbData; // [rsp+40h] [rbp-248h] BYREF
  IID ObjectCLSID; // [rsp+48h] [rbp-240h] BYREF
  _BYTE pvData[528]; // [rsp+60h] [rbp-228h] BYREF

  *a4 = 0LL;
  pcbData = 520;
  v5 = -2147467259;
  if ( !SHRegGetUSValueW(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\OpenWith",
          L"OpenWithLauncher",
          0LL,
          pvData,
          &pcbData,
          0,
          0LL,
          0)
    && (unsigned int)SHCORE_200(pvData, &ObjectCLSID) )
  {
    return (unsigned int)sub_180098EA4(&ObjectCLSID, 0LL, 4u, 1, 2u, (IID *)&stru_18064E038, a4);
  }
  return v5;
}
