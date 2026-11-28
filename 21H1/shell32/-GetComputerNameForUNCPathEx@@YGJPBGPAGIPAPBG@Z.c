/*
 * XREFs of ?GetComputerNameForUNCPathEx@@YGJPBGPAGIPAPBG@Z @ 0x69AD603A
 * Callers:
 *     ?PathGetComputerName@@YGJPBG0PAGI@Z @ 0x69AD60B1 (-PathGetComputerName@@YGJPBG0PAGI@Z.c)
 *     ?BuildDavSendBuffer@@YGJPAU_DAV_HTTP_SEND_BUFFER@@KPBG1PAK@Z @ 0x69D0F12C (-BuildDavSendBuffer@@YGJPAU_DAV_HTTP_SEND_BUFFER@@KPBG1PAK@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge GetComputerNameForUNCPathEx@<eax>(
        char *a1@<edx>,
        const WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5,
        const unsigned __int16 **a6)
{
  int v7; // esi
  PWSTR v8; // eax
  unsigned int v10; // eax
  const unsigned __int16 *v12; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-Ch]
  PCWSTR ppszServer; // [esp+8h] [ebp-8h] BYREF

  v7 = -2147024809;
  if ( PathIsUNCEx(a2, &ppszServer) )
  {
    v8 = StrChrW(ppszServer, 0x5Cu);
    if ( v8 )
    {
      v10 = v8 - ppszServer;
      if ( v10 )
        return StringCchCopyNW((unsigned __int16 *)ppszServer, v10, v12, (unsigned int)v13);
    }
    else if ( *ppszServer )
    {
      return StringCchCopyW((int)a3, a1, (unsigned __int16 *)ppszServer, (unsigned int)v12, v13);
    }
  }
  return v7;
}
