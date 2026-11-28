/*
 * XREFs of ?_GetNextWrapper@CACLIShellFolder@@AAEJPAGK@Z @ 0x69B552A5
 * Callers:
 *     ?Next@CACLIShellFolder@@UAGJKPAPAGPAK@Z @ 0x69B54F70 (-Next@CACLIShellFolder@@UAGJKPAPAGPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetPidlName@CACLIShellFolder@@AAEJPBU_ITEMID_CHILD@@PAGK@Z @ 0x69B55345 (-_GetPidlName@CACLIShellFolder@@AAEJPBU_ITEMID_CHILD@@PAGK@Z.c)
 *     ?_PassesFilter@CACLIShellFolder@@AAEJPBU_ITEMID_CHILD@@@Z @ 0x69B55491 (-_PassesFilter@CACLIShellFolder@@AAEJPBU_ITEMID_CHILD@@@Z.c)
 *     ?_TryNextPath@CACLIShellFolder@@AAEJXZ @ 0x69B5565B (-_TryNextPath@CACLIShellFolder@@AAEJXZ.c)
 */

int __thiscall CACLIShellFolder::_GetNextWrapper(CACLIShellFolder *this, unsigned __int16 *a2, unsigned int a3)
{
  int v4; // ecx
  unsigned int v5; // ecx
  int PidlName; // esi
  LPVOID pv; // [esp+10h] [ebp-Ch] BYREF
  int v9; // [esp+14h] [ebp-8h] BYREF

  while ( 1 )
  {
    v4 = *((_DWORD *)this + 8);
    v9 = 0;
    PidlName = (*(int (__thiscall **)(_DWORD, int, int, LPVOID *, int *))(*(_DWORD *)v4 + 12))(
                 *(_DWORD *)(*(_DWORD *)v4 + 12),
                 v4,
                 1,
                 &pv,
                 &v9);
    if ( PidlName )
      goto LABEL_6;
    PidlName = CACLIShellFolder::_GetPidlName(this, (const struct _ITEMID_CHILD *)pv, a2, v5);
    if ( PidlName >= 0 )
      PidlName = CACLIShellFolder::_PassesFilter(this, (const struct _ITEMID_CHILD *)pv);
    CoTaskMemFree(pv);
    if ( PidlName >= 0 )
    {
      if ( !PidlName )
        return PidlName;
LABEL_6:
      if ( CACLIShellFolder::_TryNextPath(this) )
        return PidlName;
    }
  }
}
