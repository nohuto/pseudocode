/*
 * XREFs of ?Initialize@CAppListHelper@@QAEJXZ @ 0x102B21E3
 * Callers:
 *     ?_InitializeElementInternal@CSimpleAppList@@AAEJPAVElement@DirectUI@@@Z @ 0x102B2BBC (-_InitializeElementInternal@CSimpleAppList@@AAEJPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CAppListHelper::Initialize(CAppListHelper *this)
{
  int result; // eax
  bool v3; // sf

  result = SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0, 0, (LPITEMIDLIST *)this + 3);
  if ( result >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 28));
    *((_DWORD *)this + 2) = SHCreateWorkerWindowW(CAppListHelper::s_WndProc, -3, 0, 0, 0, this);
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 28));
    if ( *((_DWORD *)this + 2) )
    {
      return 0;
    }
    else
    {
      result = GetLastError();
      v3 = result < 0;
      if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
        v3 = result < 0;
      }
      if ( !v3 )
        return -2147467259;
    }
  }
  return result;
}
