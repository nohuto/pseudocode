/*
 * XREFs of sub_1801F50E0 @ 0x1801F50E0
 * Callers:
 *     sub_1801EBBA0 @ 0x1801EBBA0 (sub_1801EBBA0.c)
 *     sub_1801EDBF0 @ 0x1801EDBF0 (sub_1801EDBF0.c)
 *     sub_1801F77FC @ 0x1801F77FC (sub_1801F77FC.c)
 *     sub_1801F78C8 @ 0x1801F78C8 (sub_1801F78C8.c)
 * Callees:
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801F50E0(_WORD *pvData)
{
  unsigned int v2; // ebx
  LSTATUS v3; // eax
  DWORD pcbData; // [rsp+30h] [rbp-18h] BYREF

  *pvData = 0;
  v2 = -2147467259;
  if ( !SHRestricted(REST_NOCDBURNING) )
  {
    pcbData = 520;
    v3 = SHGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
           L"CD Recorder Drive",
           0LL,
           pvData,
           &pcbData);
    v2 = v3;
    if ( v3 > 0 )
      return (unsigned __int16)v3 | 0x80070000;
  }
  return v2;
}
