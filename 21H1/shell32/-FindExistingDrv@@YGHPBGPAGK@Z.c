/*
 * XREFs of ?FindExistingDrv@@YGHPBGPAGK@Z @ 0x69AA154B
 * Callers:
 *     _SHValidateUNC@12 @ 0x69AA1E30 (_SHValidateUNC@12.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHWNetGetConnection@@YGKPBGPAGPAK@Z @ 0x69AA1650 (-SHWNetGetConnection@@YGKPBGPAGPAK@Z.c)
 */

int __userpurge FindExistingDrv@<eax>(
        WCHAR *a1@<edx>,
        const WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  int v7; // esi
  unsigned __int16 *v9; // [esp+0h] [ebp-1Ch]
  unsigned int *v10; // [esp+4h] [ebp-18h]
  DWORD nLength; // [esp+Ch] [ebp-10h] BYREF
  unsigned __int16 v12[4]; // [esp+10h] [ebp-Ch] BYREF

  v7 = 0;
  while ( 1 )
  {
    if ( DriveType(v7) == 4 )
    {
      nLength = 260;
      v12[0] = v7 + 65;
      v12[1] = 58;
      v12[2] = 0;
      SHWNetGetConnection(&nLength, v9, v10);
      if ( !lstrcmpiW(a2, a1) )
        break;
    }
    if ( ++v7 >= 26 )
      return 0;
  }
  StringCchCopyW(260, (char *)a1, v12, (unsigned int)v9, (const unsigned __int16 *)v10);
  return 1;
}
