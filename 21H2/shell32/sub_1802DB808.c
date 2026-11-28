/*
 * XREFs of sub_1802DB808 @ 0x1802DB808
 * Callers:
 *     sub_1800AC558 @ 0x1800AC558 (sub_1800AC558.c)
 *     sub_1802DB5D8 @ 0x1802DB5D8 (sub_1802DB5D8.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802DB808(const WCHAR *a1)
{
  unsigned int v1; // ebx
  int v3; // edi
  _NETRESOURCEW NetResource; // [rsp+30h] [rbp-D0h] BYREF
  DWORD BufferSize[4]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR ProviderName[264]; // [rsp+280h] [rbp+180h] BYREF

  v1 = 0;
  if ( a1 && PathIsUNCW(a1) )
  {
    sub_180092E30(pszPath, 260LL, (__int64)a1);
    PathStripToRootW(pszPath);
    AcquireSRWLockShared(&stru_180706C88);
    if ( lstrcmpiW(pszPath, word_180706C90) )
    {
      v3 = 0;
    }
    else
    {
      v3 = 1;
      v1 = dword_180707860;
    }
    ReleaseSRWLockShared(&stru_180706C88);
    if ( !v3 )
    {
      BufferSize[0] = 260;
      if ( !WNetGetProviderNameW(0x30000u, ProviderName, BufferSize) )
      {
        NetResource.dwScope = 0;
        *(_QWORD *)&NetResource.dwDisplayType = 0LL;
        NetResource.lpComment = 0LL;
        NetResource.lpLocalName = 0LL;
        NetResource.lpRemoteName = pszPath;
        NetResource.lpProvider = ProviderName;
        NetResource.dwType = 1;
        if ( !WNetAddConnection3W(0LL, &NetResource, 0LL, 0LL, 0) )
        {
          v1 = 1;
          WNetCancelConnection2W(pszPath, 0, 0);
        }
      }
      AcquireSRWLockExclusive(&stru_180706C88);
      sub_180092E30(word_180706C90, 260LL, (__int64)pszPath);
      dword_180707860 = v1;
      ReleaseSRWLockExclusive(&stru_180706C88);
    }
  }
  return v1;
}
