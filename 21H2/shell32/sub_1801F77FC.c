/*
 * XREFs of sub_1801F77FC @ 0x1801F77FC
 * Callers:
 *     sub_1801EC270 @ 0x1801EC270 (sub_1801EC270.c)
 *     SHELL32_CDBurn_OnDeviceChange_0 @ 0x1801EC4EC (SHELL32_CDBurn_OnDeviceChange_0.c)
 * Callees:
 *     sub_1800FE990 @ 0x1800FE990 (sub_1800FE990.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801F50E0 @ 0x1801F50E0 (sub_1801F50E0.c)
 *     sub_1801F58D0 @ 0x1801F58D0 (sub_1801F58D0.c)
 */

__int64 sub_1801F77FC()
{
  unsigned int v0; // ebx
  int v2; // [rsp+30h] [rbp-238h] BYREF
  int pvData; // [rsp+34h] [rbp-234h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-230h] BYREF
  _WORD v5[264]; // [rsp+40h] [rbp-228h] BYREF

  v0 = 0;
  if ( (int)sub_1801F50E0(v5) >= 0
    && (int)sub_1800FE990((__int64)v5, 0LL, &pvData, 0LL) >= 0
    && (int)sub_1801F58D0((__int64)v5, &v2) >= 0 )
  {
    pcbData = 4;
    if ( SHGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
           L"DriveIndex",
           0LL,
           &pvData,
           &pcbData)
      || pvData == v2 )
    {
      return 1;
    }
  }
  return v0;
}
