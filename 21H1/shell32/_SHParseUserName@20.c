/*
 * XREFs of _SHParseUserName@20 @ 0x69CEBFB1
 * Callers:
 *     ?SHIsAccountDomainUser@@YG_NPBG@Z @ 0x69AD7E7A (-SHIsAccountDomainUser@@YG_NPBG@Z.c)
 *     ?_GetAccountProps@@YGJPBGPAPAUIPropertyStore@@@Z @ 0x69CAF305 (-_GetAccountProps@@YGJPBGPAPAUIPropertyStore@@@Z.c)
 *     ?GetUserNameForHomeGroupAPIs@@YGJPAGK@Z @ 0x69CED673 (-GetUserNameForHomeGroupAPIs@@YGJPAGK@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge SHParseUserName@<eax>(
        WCHAR *pszStart@<ecx>,
        LPCWSTR lpString2@<edx>,
        unsigned int a3@<esi>,
        int a4,
        DWORD a5,
        int a6)
{
  int v7; // edi
  PWSTR v8; // eax
  PWSTR v9; // esi
  const unsigned __int16 *v12; // [esp-4h] [ebp-38h]
  const unsigned __int16 *v13; // [esp+0h] [ebp-34h]
  unsigned int v14; // [esp+0h] [ebp-34h]
  DWORD nSize; // [esp+Ch] [ebp-28h] BYREF
  WCHAR Buffer[16]; // [esp+10h] [ebp-24h] BYREF

  nSize = a5;
  v7 = -2147467259;
  if ( pszStart )
  {
    v8 = StrChrW(pszStart, 0x5Cu);
    v9 = v8;
    if ( v8 )
    {
      v7 = StringCchCopyW(257, (char *)nSize, v8 + 1, a3, v13);
      if ( v7 >= 0 )
      {
        v7 = StringCchCopyNW(pszStart, v9 - pszStart, v12, v14);
        if ( v7 >= 0 )
        {
          nSize = 16;
          if ( GetComputerNameExW(ComputerNamePhysicalNetBIOS, Buffer, &nSize) && !lstrcmpiW(Buffer, lpString2) )
            goto LABEL_9;
        }
      }
    }
    else
    {
      v7 = StringCchCopyW(257, (char *)nSize, pszStart, a3, v13);
      if ( v7 >= 0 )
LABEL_9:
        *lpString2 = 0;
    }
  }
  return v7;
}
