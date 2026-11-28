/*
 * XREFs of ?_TryDestinationViaAppID@CTaskbandPin@@IAEJPAUIAssociationArray@@PAUIApplicationResolver@@PAPAUIShellItem@@PAPAG3@Z @ 0x69BA078A
 * Callers:
 *     ?_ProcessDestinationFile@CTaskbandPin@@IAEJPAUIApplicationResolver@@PBU_ITEMIDLIST_ABSOLUTE@@KPAPAUIShellItem@@PAPAG3@Z @ 0x69BA0406 (-_ProcessDestinationFile@CTaskbandPin@@IAEJPAUIApplicationResolver@@PBU_ITEMIDLIST_ABSOLUTE@@KPA.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetAppPathFromShortcut@@YGJPAUIShellLinkW@@PAUIShellItem@@KPAGH@Z @ 0x698FCE20 (-GetAppPathFromShortcut@@YGJPAUIShellLinkW@@PAUIShellItem@@KPAGH@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *__thiscall CTaskbandPin::_TryDestinationViaAppID(
        CTaskbandPin *this,
        struct IAssociationArray *a2,
        struct IApplicationResolver *a3,
        struct IShellItem **a4,
        unsigned __int16 **a5,
        unsigned __int16 **a6)
{
  void *AppPathFromShortcut; // edi
  unsigned int v7; // kr00_4
  unsigned __int16 *v9; // [esp+0h] [ebp-22Ch]
  int v10; // [esp+4h] [ebp-228h]
  void *v11; // [esp+14h] [ebp-218h] BYREF
  LPVOID pv; // [esp+18h] [ebp-214h] BYREF
  void *v13; // [esp+1Ch] [ebp-210h] BYREF
  struct IShellItem v14; // [esp+20h] [ebp-20Ch] BYREF

  v11 = a3;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  *a6 = 0;
  AppPathFromShortcut = (void *)(*(int (__thiscall **)(_DWORD, struct IAssociationArray *, int, _DWORD, LPVOID *))(*(_DWORD *)a2 + 12))(
                                  *(_DWORD *)(*(_DWORD *)a2 + 12),
                                  a2,
                                  67567638,
                                  0,
                                  &pv);
  if ( (int)AppPathFromShortcut >= 0 )
  {
    AppPathFromShortcut = (void *)(*(int (__thiscall **)(_DWORD, void *, LPVOID, void **))(*(_DWORD *)v11 + 32))(
                                    *(_DWORD *)(*(_DWORD *)v11 + 32),
                                    v11,
                                    pv,
                                    &v13);
    if ( (int)AppPathFromShortcut >= 0 )
    {
      AppPathFromShortcut = (void *)(*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)v13 + 12))(
                                      *(_DWORD *)(*(_DWORD *)v13 + 12),
                                      v13,
                                      0,
                                      &BHID_SFUIObject,
                                      &_GUID_000214f9_0000_0000_c000_000000000046,
                                      &v11);
      if ( (int)AppPathFromShortcut >= 0 )
      {
        AppPathFromShortcut = GetAppPathFromShortcut(
                                (int)v13,
                                (int)v11,
                                (struct IShellLinkW *)0x4000,
                                &v14,
                                0x104u,
                                v9,
                                v10);
        if ( (int)AppPathFromShortcut >= 0 )
        {
          v7 = wcslen((const unsigned __int16 *)&v14);
          AppPathFromShortcut = (void *)_AllocStringWorker<CTCoAllocPolicy>((const WCHAR *)&v14, v7, v7, (char **)a6);
          if ( (int)AppPathFromShortcut >= 0 )
          {
            if ( a4 )
            {
              *a4 = (struct IShellItem *)v13;
              v13 = 0;
            }
            if ( a5 )
            {
              *a5 = (unsigned __int16 *)pv;
              pv = 0;
            }
          }
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
      }
      SafeRelease<IBrowserProgressSessionProvider>((int *)&v13);
    }
    CoTaskMemFree(pv);
  }
  return AppPathFromShortcut;
}
