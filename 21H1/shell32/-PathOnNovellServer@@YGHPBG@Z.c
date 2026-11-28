/*
 * XREFs of ?PathOnNovellServer@@YGHPBG@Z @ 0x69ADFD92
 * Callers:
 *     ?_EnsureKnownFolderRBs@CRecycleBinManager@@AAEJXZ @ 0x69934EB0 (-_EnsureKnownFolderRBs@CRecycleBinManager@@AAEJXZ.c)
 *     ?IsRecycleBinKnownFolder@@YGHPAUIKnownFolder@@PAPAG@Z @ 0x69ADFBD0 (-IsRecycleBinKnownFolder@@YGHPAUIKnownFolder@@PAPAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall PathOnNovellServer(unsigned __int16 *this)
{
  int v2; // esi
  int v3; // edi
  unsigned int v5; // [esp+0h] [ebp-448h]
  unsigned int v6; // [esp+0h] [ebp-448h]
  const unsigned __int16 *v7; // [esp+4h] [ebp-444h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-444h]
  _NETRESOURCEW NetResource; // [esp+Ch] [ebp-43Ch] BYREF
  DWORD BufferSize; // [esp+2Ch] [ebp-41Ch] BYREF
  WCHAR ProviderName[260]; // [esp+30h] [ebp-418h] BYREF
  WCHAR pszPath[262]; // [esp+238h] [ebp-210h] BYREF

  v2 = 0;
  if ( this && PathIsUNCW(this) )
  {
    StringCchCopyW(260, (char *)pszPath, this, v5, v7);
    PathStripToRootW(pszPath);
    AcquireSRWLockShared(&stru_69D47A20);
    if ( lstrcmpiW(pszPath, word_69D47818) )
    {
      v3 = 0;
    }
    else
    {
      v2 = dword_69D47F2C;
      v3 = 1;
    }
    ReleaseSRWLockShared(&stru_69D47A20);
    if ( !v3 )
    {
      BufferSize = 260;
      if ( !WNetGetProviderNameW(0x30000u, ProviderName, &BufferSize) )
      {
        NetResource.dwScope = 0;
        NetResource.lpRemoteName = pszPath;
        memset(&NetResource.dwDisplayType, 0, 12);
        NetResource.lpProvider = ProviderName;
        NetResource.lpComment = 0;
        NetResource.dwType = 1;
        if ( !WNetAddConnection3W(0, &NetResource, 0, 0, 0) )
        {
          v2 = 1;
          WNetCancelConnection2W(pszPath, 0, 0);
        }
      }
      AcquireSRWLockExclusive(&stru_69D47A20);
      StringCchCopyW(260, (char *)word_69D47818, pszPath, v6, v8);
      dword_69D47F2C = v2;
      ReleaseSRWLockExclusive(&stru_69D47A20);
    }
  }
  return v2;
}
