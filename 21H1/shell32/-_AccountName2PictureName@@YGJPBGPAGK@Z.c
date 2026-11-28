/*
 * XREFs of ?_AccountName2PictureName@@YGJPBGPAGK@Z @ 0x69AD8D03
 * Callers:
 *     _SHGetUserPicturePathEx@28 @ 0x69AD92F0 (_SHGetUserPicturePathEx@28.c)
 *     _SHSetUserPicturePath@12 @ 0x69AD95A0 (_SHSetUserPicturePath@12.c)
 * Callees:
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge _AccountName2PictureName@<eax>(
        char *a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        const unsigned __int16 *a3@<edi>,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  int v7; // esi
  PWSTR v8; // edi
  const unsigned __int16 *v10; // [esp-4h] [ebp-638h]
  unsigned int v11; // [esp+0h] [ebp-634h]
  const unsigned __int16 *v12; // [esp+0h] [ebp-634h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-630h]
  DWORD nSize; // [esp+8h] [ebp-62Ch] BYREF
  WCHAR String2[256]; // [esp+Ch] [ebp-628h] BYREF
  WCHAR pszStart[514]; // [esp+20Ch] [ebp-428h] BYREF
  WCHAR Buffer[16]; // [esp+610h] [ebp-24h] BYREF

  if ( !a2 )
    return -2147467259;
  v7 = StringCchCopyW(513, (char *)pszStart, a2, v11, v13);
  if ( v7 >= 0 )
  {
    v10 = a3;
    v8 = StrChrW(pszStart, 0x5Cu);
    if ( v8 )
    {
      v7 = StringCchCopyNW(pszStart, v8 - pszStart, v10, (unsigned int)v12);
      if ( v7 < 0 )
        return v7;
      nSize = 16;
      if ( GetComputerNameW(Buffer, &nSize) )
      {
        if ( lstrcmpiW(Buffer, String2) )
          *v8 = 43;
        else
          v7 = StringCchCopyW(513, (char *)pszStart, v8 + 1, (unsigned int)v10, v12);
      }
      else
      {
        v7 = -2147467259;
      }
    }
    if ( v7 >= 0 )
      return StringCchCopyW((int)a4, a1, pszStart, (unsigned int)v10, v12);
  }
  return v7;
}
