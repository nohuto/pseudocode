/*
 * XREFs of ?_GetDefaultUserPicturePath@@YGJPAGK@Z @ 0x69CAF4B0
 * Callers:
 *     ?_GetDefaultUserPictureBytes@@YGJPAPAXPAKPAGK@Z @ 0x69CAF432 (-_GetDefaultUserPictureBytes@@YGJPAPAXPAKPAGK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHAcctGetProgramDataDirectory@@YGJPAGK@Z @ 0x69CC14FE (-SHAcctGetProgramDataDirectory@@YGJPAGK@Z.c)
 */

int __usercall _GetDefaultUserPicturePath@<eax>(unsigned __int16 *a1@<ecx>, va_list a2@<edi>)
{
  int result; // eax
  unsigned __int16 *v4; // [esp+0h] [ebp-210h]
  unsigned int v5[130]; // [esp+4h] [ebp-20Ch] BYREF

  result = SHAcctGetProgramDataDirectory(v4, v5[0]);
  if ( result >= 0 )
    return StringCchPrintfW(a2, a1, 260, L"%s\\%s\\%s", v5, L"Microsoft\\User Account Pictures", L"user.bmp");
  return result;
}
