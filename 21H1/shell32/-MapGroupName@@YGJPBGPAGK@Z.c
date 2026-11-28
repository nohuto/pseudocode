/*
 * XREFs of ?MapGroupName@@YGJPBGPAGK@Z @ 0x69C6FE1D
 * Callers:
 *     ?GetGroupPath@@YGJPBGPAGKH@Z @ 0x69C6F5F3 (-GetGroupPath@@YGJPBGPAGKH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge MapGroupName@<eax>(
        char *a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  int v7; // esi
  unsigned int v9; // [esp+0h] [ebp-18h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-14h]
  DWORD pdwType; // [esp+Ch] [ebp-Ch] BYREF
  DWORD pcbData; // [esp+10h] [ebp-8h] BYREF

  pcbData = 520;
  v7 = 0;
  if ( SHGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MapGroups",
         a2,
         &pdwType,
         a1,
         &pcbData) )
  {
    return StringCchCopyW(260, a1, a2, v9, v10);
  }
  return v7;
}
