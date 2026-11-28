/*
 * XREFs of sub_1804BC3E4 @ 0x1804BC3E4
 * Callers:
 *     sub_1804BCBE4 @ 0x1804BCBE4 (sub_1804BCBE4.c)
 *     sub_1804BCD10 @ 0x1804BCD10 (sub_1804BCD10.c)
 *     sub_1804BD1AC @ 0x1804BD1AC (sub_1804BD1AC.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804BC4A0 @ 0x1804BC4A0 (sub_1804BC4A0.c)
 */

signed int __fastcall sub_1804BC3E4(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  signed int result; // eax
  DWORD dwCreationDisposition; // ecx
  DWORD v8; // edx
  HANDLE FileW; // rax
  WCHAR FileName[264]; // [rsp+40h] [rbp-228h] BYREF

  result = sub_1804BC4A0(a1, a2, FileName);
  if ( result >= 0 )
  {
    dwCreationDisposition = 3;
    v8 = 65537;
    if ( a3 == 2 )
    {
      dwCreationDisposition = 1;
      v8 = 0x40000000;
    }
    FileW = CreateFileW(FileName, v8, a3 != 2 ? 5 : 0, 0LL, dwCreationDisposition, 0, 0LL);
    *a4 = FileW;
    if ( FileW == (HANDLE)-1LL )
      return sub_1800B4744();
    else
      return 0;
  }
  return result;
}
