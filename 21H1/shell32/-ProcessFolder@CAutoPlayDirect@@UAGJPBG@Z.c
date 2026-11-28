/*
 * XREFs of ?ProcessFolder@CAutoPlayDirect@@UAGJPBG@Z @ 0x69ACBBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?PathIsDotOrDotDotW@@YGHPBG@Z @ 0x6995F827 (-PathIsDotOrDotDotW@@YGHPBG@Z.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z @ 0x6996D2C6 (-DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AAEJPBG@Z @ 0x69ACD06A (-_ExecutePathWithSite@CAutoPlayDirect@@AAEJPBG@Z.c)
 *     ?_IsAutoPlayType@@YGJPBG0PAH@Z @ 0x69ACDA1A (-_IsAutoPlayType@@YGJPBG0PAH@Z.c)
 *     ?_StartDirectAutoPlay@@YGJPBG@Z @ 0x69ACF50A (-_StartDirectAutoPlay@@YGJPBG@Z.c)
 */

HRESULT __stdcall CAutoPlayDirect::ProcessFolder(CAutoPlayDirect *this, PCWSTR pszPathIn)
{
  HRESULT started; // esi
  HANDLE FirstFileW; // ebx
  BOOL NextFileW; // edi
  BOOL v5; // esi
  CAutoPlayDirect *v6; // ecx
  int v7; // eax
  PWSTR v8; // ecx
  PWSTR v9; // ecx
  size_t v11; // [esp-4h] [ebp-4D0h]
  size_t v12; // [esp-4h] [ebp-4D0h]
  const unsigned __int16 *v13; // [esp+0h] [ebp-4CCh]
  const unsigned __int16 *v14; // [esp+0h] [ebp-4CCh]
  int *v15; // [esp+4h] [ebp-4C8h]
  PCWSTR v16; // [esp+10h] [ebp-4BCh] BYREF
  _WIN32_FIND_DATAW v17; // [esp+14h] [ebp-4B8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [esp+264h] [ebp-268h] BYREF
  PWSTR ppszPathOut; // [esp+4B4h] [ebp-18h] BYREF
  PWSTR v20; // [esp+4B8h] [ebp-14h] BYREF
  int v21; // [esp+4C8h] [ebp-4h]

  v16 = pszPathIn;
  ppszPathOut = 0;
  v21 = 0;
  started = PathAllocCombine(pszPathIn, L"*", 0, &ppszPathOut);
  if ( started >= 0 )
  {
    LODWORD(v11) = 592;
    memset(&FindFileData, 0, v11);
    FirstFileW = FindFirstFileW(ppszPathOut, &FindFileData);
    if ( FirstFileW != (HANDLE)-1 )
    {
      NextFileW = 1;
      do
      {
        if ( !PathIsDotOrDotDotW(FindFileData.cFileName) )
          break;
        NextFileW = FindNextFileW(FirstFileW, &FindFileData);
      }
      while ( NextFileW );
      if ( NextFileW )
      {
        LODWORD(v12) = 592;
        memset(&v17, 0, v12);
        do
          v5 = FindNextFileW(FirstFileW, &v17);
        while ( v5 && PathIsDotOrDotDotW(v17.cFileName) );
        if ( (FindFileData.dwFileAttributes & 0x10) != 0 || v5 )
        {
          started = _StartDirectAutoPlay(v13);
        }
        else
        {
          v20 = 0;
          LOBYTE(v21) = 1;
          started = PathAllocCombine(v16, FindFileData.cFileName, 0, &v20);
          if ( started >= 0 )
          {
            v16 = 0;
            started = _IsAutoPlayType((const unsigned __int16 *)&v16, v13, v15);
            if ( started >= 0 )
            {
              if ( v16 )
                v7 = _StartDirectAutoPlay(v14);
              else
                v7 = CAutoPlayDirect::_ExecutePathWithSite(v6, v20);
              started = v7;
            }
          }
          LOBYTE(v21) = 2;
          v8 = v20;
          v20 = 0;
          CTContainer_PolicyLocalMem::DestroyMem(v8);
        }
      }
      FindClose(FirstFileW);
    }
  }
  v21 = 3;
  v9 = ppszPathOut;
  ppszPathOut = 0;
  CTContainer_PolicyLocalMem::DestroyMem(v9);
  return started;
}
