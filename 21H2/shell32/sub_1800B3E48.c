/*
 * XREFs of sub_1800B3E48 @ 0x1800B3E48
 * Callers:
 *     sub_180033ACC @ 0x180033ACC (sub_180033ACC.c)
 *     sub_1800C7E20 @ 0x1800C7E20 (sub_1800C7E20.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800B3FA4 @ 0x1800B3FA4 (sub_1800B3FA4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int __fastcall sub_1800B3E48(int a1, __int64 a2, PWSTR *a3)
{
  int result; // eax
  KNOWNFOLDERID rfid; // [rsp+20h] [rbp-2A8h] BYREF
  WCHAR szVolumeName[56]; // [rsp+30h] [rbp-298h] BYREF
  WCHAR psz[264]; // [rsp+A0h] [rbp-228h] BYREF

  if ( a1 == 1 )
  {
    if ( (unsigned int)SHCORE_200(a2, &rfid) )
      return SHGetKnownFolderPath_0(&rfid, 0x4000u, 0LL, a3);
    else
      return -2147467259;
  }
  else
  {
    result = sub_180093F10((char *)szVolumeName, 50LL, (const char *)L"\\\\?\\Volume%s\\", a2);
    if ( result >= 0 )
    {
      result = sub_1800B3FA4(szVolumeName);
      if ( result >= 0 )
        return SHStrDupW(psz, a3);
    }
  }
  return result;
}
