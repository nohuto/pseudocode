/*
 * XREFs of ?CompareOSVersion@IsGameManager@@AAEJPAGKPA_N@Z @ 0x101DEC92
 * Callers:
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AAEJXZ @ 0x100E5606 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AAEJXZ.c)
 *     ?IsGameEnabled@IsGameManager@@AAEJPAUIGameEntry@KnownGameList@@PA_N@Z @ 0x101DFC35 (-IsGameEnabled@IsGameManager@@AAEJPAUIGameEntry@KnownGameList@@PA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

int __thiscall IsGameManager::CompareOSVersion(IsGameManager *this, unsigned __int16 *a2, unsigned int a3, bool *a4)
{
  DWORD v4; // ebx
  unsigned int v5; // eax
  unsigned int v6; // ecx
  unsigned int v7; // edi
  unsigned int v8; // esi
  ULONGLONG v9; // kr00_8
  int v10; // edx
  ULONGLONG v11; // rax
  int v13; // edx
  size_t v14; // [esp-4h] [ebp-14Ch]
  unsigned int v15; // [esp+0h] [ebp-148h]
  const char *v16; // [esp+4h] [ebp-144h]
  int v17; // [esp+8h] [ebp-140h]
  DWORD v18; // [esp+10h] [ebp-138h]
  _OSVERSIONINFOEXW VersionInformation; // [esp+20h] [ebp-128h] BYREF
  int retaddr; // [esp+14Ch] [ebp+4h]

  v4 = 0;
  LODWORD(v14) = 256;
  *a4 = 0;
  v18 = 0;
  VersionInformation.dwOSVersionInfoSize = 284;
  memset(&VersionInformation.dwMajorVersion, 0, 16);
  memset(VersionInformation.szCSDVersion, 0, v14);
  v5 = 0;
  *(_DWORD *)&VersionInformation.wServicePackMinor = 0;
  VersionInformation.wServicePackMajor = 0;
  v6 = 0;
  *(_WORD *)&VersionInformation.wProductType = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0LL;
  if ( !a3 )
  {
LABEL_16:
    *a4 = VerifyVersionInfoW(&VersionInformation, v4, __PAIR64__(v5, v6));
    return 0;
  }
  while ( 1 )
  {
    v10 = a2[v7];
    if ( v10 != 46 )
    {
      if ( v7 != a3 - 1 )
      {
        if ( (unsigned __int16)(v10 - 48) > 9u )
        {
          v13 = 2348;
          goto LABEL_20;
        }
        v18 = v10 + 10 * v18 - 48;
        goto LABEL_15;
      }
      v5 = HIDWORD(v9);
    }
    if ( v8 >= 3 )
      break;
    if ( !v7 )
    {
      v13 = 2322;
      goto LABEL_20;
    }
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        v4 |= 1u;
        VersionInformation.dwMinorVersion = v18;
        v11 = VerSetConditionMask(__PAIR64__(v5, v6), 1u, 3u);
      }
      else
      {
        v4 |= 4u;
        VersionInformation.dwBuildNumber = v18;
        v11 = VerSetConditionMask(__PAIR64__(v5, v6), 4u, 3u);
      }
    }
    else
    {
      v4 |= 2u;
      VersionInformation.dwMajorVersion = v18;
      v11 = VerSetConditionMask(__PAIR64__(v5, v6), 2u, 3u);
    }
    v9 = v11;
    ++v8;
    v18 = 0;
LABEL_15:
    v6 = v9;
    ++v7;
    v5 = HIDWORD(v9);
    if ( v7 >= a3 )
      goto LABEL_16;
  }
  v13 = 2321;
LABEL_20:
  wil::details::in1diag3::Return_Hr(
    v13,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (void *)0x8000FFFF,
    v15,
    v16,
    v17);
  return -2147418113;
}
