/*
 * XREFs of sub_1801F4ECC @ 0x1801F4ECC
 * Callers:
 *     sub_1801F20C4 @ 0x1801F20C4 (sub_1801F20C4.c)
 *     sub_1801F4E34 @ 0x1801F4E34 (sub_1801F4E34.c)
 *     sub_1801F9C4C @ 0x1801F9C4C (sub_1801F9C4C.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int __fastcall sub_1801F4ECC(_WORD *a1, __int64 a2, int a3)
{
  int result; // eax
  bool v6; // sf
  DWORD pcbData[4]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-228h] BYREF

  pcbData[0] = 520;
  Buffer[0] = 0;
  result = SHGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
             L"ImageStashLocation",
             0LL,
             Buffer,
             pcbData);
  v6 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v6 = result < 0;
  }
  if ( v6 )
  {
    if ( !a3 )
      goto LABEL_7;
    if ( !GetTempPathW(0x104u, Buffer) )
    {
      result = sub_1800B4744();
LABEL_7:
      if ( result < 0 )
        return result;
    }
  }
  return sub_180092E30(a1, 260LL, (__int64)Buffer);
}
