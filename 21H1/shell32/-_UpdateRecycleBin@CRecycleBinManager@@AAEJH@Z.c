/*
 * XREFs of ?_UpdateRecycleBin@CRecycleBinManager@@AAEJH@Z @ 0x69B992D1
 * Callers:
 *     ?_CheckRegLastEnum@CRecycleBinManager@@AAEJPAUIRecycleBin@@@Z @ 0x6991991D (-_CheckRegLastEnum@CRecycleBinManager@@AAEJPAUIRecycleBin@@@Z.c)
 * Callees:
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CRecycleBinManager::_UpdateRecycleBin(CRecycleBinManager *this, int a2)
{
  int v3; // eax
  LPITEMIDLIST ppidl; // [esp+8h] [ebp-8h] BYREF

  v3 = SHGlobalCounterIncrement(GLOBALCOUNTER_RECYCLEBINENUM);
  if ( a2 )
    *((_DWORD *)this + 7) = v3;
  if ( *((_DWORD *)this + 3) )
  {
    *((_DWORD *)this + 4) = 1;
  }
  else if ( SHGetKnownFolderIDList(&FOLDERID_RecycleBinFolder, 0, 0, &ppidl) >= 0 )
  {
    SHChangeNotify(4096, 0, ppidl, 0);
    CoTaskMemFree(ppidl);
  }
  return 0;
}
