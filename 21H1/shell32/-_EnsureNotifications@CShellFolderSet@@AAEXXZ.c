/*
 * XREFs of ?_EnsureNotifications@CShellFolderSet@@AAEXXZ @ 0x698B1DB3
 * Callers:
 *     ?_StartEnumeration@CShellFolderSet@@AAEJH@Z @ 0x698B1C86 (-_StartEnumeration@CShellFolderSet@@AAEJH@Z.c)
 * Callees:
 *     _SHChangeNotifyRegister@24 @ 0x69944B50 (_SHChangeNotifyRegister@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CShellFolderSet::_EnsureNotifications(CShellFolderSet *this)
{
  SHChangeNotifyEntry pshcne; // [esp+4h] [ebp-Ch] BYREF

  if ( *((_DWORD *)this + 17) && *((_DWORD *)this + 7) && !*((_DWORD *)this + 10) && !*((_DWORD *)this + 18) )
  {
    pshcne.fRecursive = 0;
    pshcne.pidl = (LPCITEMIDLIST)*((_DWORD *)this + 5);
    *((_DWORD *)this + 18) = SHChangeNotifyRegister(
                               *((HWND *)this + 17),
                               32771,
                               (*((_DWORD *)this + 8) & 0x40) != 0 ? 137247 : 137240,
                               0x401u,
                               1,
                               &pshcne);
  }
}
