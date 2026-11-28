/*
 * XREFs of ?_GetApplication@CTaskbandPin@@IAEJPAUIApplicationResolver@@PBGPAPAUIShellItem@@PAPAG3@Z @ 0x69BA01F7
 * Callers:
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MAEHPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@@PAPAUIShellItem@@PAPAG43@Z @ 0x698C3F70 (-v_IsAcceptableTarget@CTaskbandPin@@MAEHPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@.c)
 *     ?_ProcessDestinationFile@CTaskbandPin@@IAEJPAUIApplicationResolver@@PBU_ITEMIDLIST_ABSOLUTE@@KPAPAUIShellItem@@PAPAG3@Z @ 0x69BA0406 (-_ProcessDestinationFile@CTaskbandPin@@IAEJPAUIApplicationResolver@@PBU_ITEMIDLIST_ABSOLUTE@@KPA.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_IsLocalHardDisk@CPinnedList@@IAEHPBG@Z @ 0x698C48C1 (-_IsLocalHardDisk@CPinnedList@@IAEHPBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     _PathGetLongPathName@12 @ 0x6992BA8C (_PathGetLongPathName@12.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GenerateAppID@@YGJPBG00PAPAG@Z @ 0x69AA239F (-GenerateAppID@@YGJPBG00PAPAG@Z.c)
 *     ?_GetShellItem@CTaskbandPin@@IAEJPBGPAPAUIShellItem@@@Z @ 0x69BA03BD (-_GetShellItem@CTaskbandPin@@IAEJPBGPAPAUIShellItem@@@Z.c)
 */

int __thiscall CTaskbandPin::_GetApplication(
        CTaskbandPin *this,
        struct IApplicationResolver *a2,
        struct IShellItem *a3,
        struct IShellItem **a4,
        unsigned __int16 **a5,
        unsigned __int16 **a6)
{
  int ShellItem; // esi
  CTaskbandPin *v7; // ecx
  unsigned int v8; // kr00_4
  unsigned int v10; // [esp+0h] [ebp-224h]
  const unsigned __int16 *v11; // [esp+0h] [ebp-224h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-220h]
  unsigned __int16 **v13; // [esp+4h] [ebp-220h]
  struct IShellItem *v14; // [esp+14h] [ebp-210h] BYREF
  WCHAR szShortPath[260]; // [esp+18h] [ebp-20Ch] BYREF

  v14 = a3;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  ShellItem = -2147467259;
  if ( CPinnedList::_IsLocalHardDisk((CPinnedList *)a3, (const unsigned __int16 *)a3) )
  {
    ShellItem = StringCchCopyW(260, (char *)szShortPath, (unsigned __int16 *)v14, v10, v12);
    if ( ShellItem >= 0 )
    {
      if ( a6 )
        PathGetLongPathName(szShortPath, szShortPath, 0x104u);
      ShellItem = (*(int (__thiscall **)(_DWORD, struct IApplicationResolver *, WCHAR *, struct IShellItem **, unsigned __int16 **))(*(_DWORD *)a2 + 36))(
                    *(_DWORD *)(*(_DWORD *)a2 + 36),
                    a2,
                    szShortPath,
                    &v14,
                    a5);
      if ( ShellItem >= 0 )
      {
        if ( a4 )
        {
          *a4 = v14;
          v14 = 0;
        }
        SafeRelease<IBrowserProgressSessionProvider>((int *)&v14);
        goto LABEL_24;
      }
      ShellItem = CTaskbandPin::_GetShellItem(v7, szShortPath, &v14);
      if ( ShellItem >= 0 )
      {
        ShellItem = (*(int (__thiscall **)(_DWORD, struct IApplicationResolver *, struct IShellItem *))(*(_DWORD *)a2 + 40))(
                      *(_DWORD *)(*(_DWORD *)a2 + 40),
                      a2,
                      v14);
        if ( ShellItem >= 0 && a4 )
        {
          *a4 = v14;
          v14 = 0;
        }
        SafeRelease<IBrowserProgressSessionProvider>((int *)&v14);
        if ( ShellItem >= 0 )
        {
          if ( a5 )
          {
            ShellItem = (int)GenerateAppID(0, (int)szShortPath, 0, (const unsigned __int16 *)a5, v11, v13);
            if ( ShellItem >= 0 )
            {
LABEL_25:
              if ( a6 )
              {
                v8 = wcslen(szShortPath);
                return _AllocStringWorker<CTCoAllocPolicy>(szShortPath, v8, v8, (char **)a6);
              }
              return ShellItem;
            }
            if ( a4 )
              SafeRelease<IBrowserProgressSessionProvider>((int *)a4);
          }
LABEL_24:
          if ( ShellItem < 0 )
            return ShellItem;
          goto LABEL_25;
        }
      }
    }
  }
  return ShellItem;
}
