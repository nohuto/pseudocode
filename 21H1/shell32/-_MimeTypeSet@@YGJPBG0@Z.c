/*
 * XREFs of ?_MimeTypeSet@@YGJPBG0@Z @ 0x69AC25AC
 * Callers:
 *     ?_SetAssociation@@YGJPBG0W4ASSOCIATIONTYPE@@0@Z @ 0x69AC2B0F (-_SetAssociation@@YGJPBG0W4ASSOCIATIONTYPE@@0@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHRegSetString@@YGJPAUHKEY__@@PBG11@Z @ 0x69A603F5 (-SHRegSetString@@YGJPAUHKEY__@@PBG11@Z.c)
 */

LSTATUS __usercall _MimeTypeSet@<eax>(unsigned __int16 *a1@<edx>, int a2@<ecx>, va_list a3@<edi>)
{
  LSTATUS result; // eax
  const unsigned __int16 *v5; // [esp+0h] [ebp-210h]
  unsigned __int16 v6[260]; // [esp+4h] [ebp-20Ch] BYREF

  result = StringCchPrintfW(
             a3,
             v6,
             260,
             L"Software\\Microsoft\\Windows\\Shell\\Associations\\MIMEAssociations\\%s\\UserChoice",
             a2);
  if ( result >= 0 )
    return SHRegSetString(v6, HKEY_CURRENT_USER, (const WCHAR *)&stru_6984D278, a1, v5, *(const unsigned __int16 **)v6);
  return result;
}
