/*
 * XREFs of ?SHAcctGetUserPicturePath@@YGJPAGK@Z @ 0x69CC1546
 * Callers:
 *     _SHCreateDataFileForUser@12 @ 0x69CAFC0D (_SHCreateDataFileForUser@12.c)
 *     _SHDeleteDataFileForUser@4 @ 0x69CAFFB3 (_SHDeleteDataFileForUser@4.c)
 *     _SHGetPictureFromDataFileForUser@12 @ 0x69CC1599 (_SHGetPictureFromDataFileForUser@12.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHAcctGetProgramDataDirectory@@YGJPAGK@Z @ 0x69CC14FE (-SHAcctGetProgramDataDirectory@@YGJPAGK@Z.c)
 */

int __usercall SHAcctGetUserPicturePath@<eax>(unsigned __int16 *a1@<ecx>, va_list a2@<edi>)
{
  int result; // eax
  WCHAR v4[260]; // [esp+4h] [ebp-20Ch] BYREF

  result = SHAcctGetProgramDataDirectory(v4);
  if ( result >= 0 )
    return StringCchPrintfW(a2, a1, 260, L"%s\\%s", v4, L"Microsoft\\User Account Pictures");
  return result;
}
