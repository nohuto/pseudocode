/*
 * XREFs of ?_GetComputerDescription@@YGJPBGPAGK@Z @ 0x69AABFED
 * Callers:
 *     _SHGetComputerDisplayName@20 @ 0x69AAC220 (_SHGetComputerDisplayName@20.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __userpurge _GetComputerDescription@<eax>(
        va_list a1@<edx>,
        int a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  signed int Info; // eax
  unsigned int v7; // esi
  bool v8; // sf
  LPBYTE v9; // eax
  _WORD *v10; // edx
  unsigned int v12; // [esp+0h] [ebp-21Ch]
  const unsigned __int16 *v13; // [esp+4h] [ebp-218h]
  LPBYTE bufptr; // [esp+Ch] [ebp-210h] BYREF
  WCHAR servername[260]; // [esp+10h] [ebp-20Ch] BYREF

  *(_WORD *)a1 = 0;
  StringCchPrintfW(a1, servername, 260, L"\\\\%s", a2);
  bufptr = 0;
  Info = NetServerGetInfo(servername, 0x65u, &bufptr);
  v7 = Info;
  v8 = Info < 0;
  if ( Info > 0 )
  {
    v7 = (unsigned __int16)Info | 0x80070000;
    v8 = 1;
  }
  if ( !v8 )
  {
    v9 = bufptr;
    v10 = (_WORD *)*((_DWORD *)bufptr + 5);
    if ( v10 && *v10 )
    {
      StringCchCopyW(256, a1, *((unsigned __int16 **)bufptr + 5), v12, v13);
      v9 = bufptr;
    }
    NetApiBufferFree(v9);
  }
  return v7;
}
