/*
 * XREFs of ?Execute@CShellUrl@@UAGJPAUIShellNavigationTarget@@PAHK@Z @ 0x69B44510
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@012@$$QAW4EC_HOST_UI_MODE@@$$QAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x69B2F436 (--$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERV_ea_69B2F436.c)
 *     ?_CanUseAdvParsing@CShellUrl@@AAEHXZ @ 0x69B4573B (-_CanUseAdvParsing@CShellUrl@@AAEHXZ.c)
 *     ?_PidlShellExec@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@KPAUIUnknown@@@Z @ 0x69B46B04 (-_PidlShellExec@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@KPAUIUnknown@@@Z.c)
 */

int __stdcall CShellUrl::Execute(CShellUrl *this, struct IShellNavigationTarget *a2, int *a3, char a4)
{
  struct IShellNavigationTarget *v4; // ecx
  struct IShellFolder *v6; // ecx
  const ITEMIDLIST *v7; // edx
  struct IUnknown *v8; // eax
  int v9; // eax
  int v10; // edi
  int v11; // edx
  int v12; // edi
  int v14; // [esp-4h] [ebp-34h]
  unsigned int v15; // [esp+0h] [ebp-30h]
  unsigned int *v16; // [esp+4h] [ebp-2Ch]
  int v17; // [esp+10h] [ebp-20h] BYREF
  struct IShellNavigationTarget *v18; // [esp+14h] [ebp-1Ch]
  struct IBindCtx v19; // [esp+18h] [ebp-18h] BYREF
  CSafeServiceSite *v20[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v21; // [esp+2Ch] [ebp-4h]

  v4 = a2;
  v18 = a2;
  if ( !a2 )
    return -2147024809;
  if ( *((_DWORD *)this + 6) )
  {
    if ( CShellUrl::_CanUseAdvParsing(a2) )
    {
      v7 = (const ITEMIDLIST *)*((_DWORD *)this + 6);
      v19.__vftable = 0;
      _GetAttributesFromFolderAndIDList(v7, 0, v6, (IShellFolder *)0x28000000, &v19, v15, v16);
      if ( !v19.__vftable )
      {
        if ( a3 )
          *a3 = 1;
        v8 = 0;
        v20[0] = 0;
        v21 = 0;
        if ( (a4 & 2) != 0 )
        {
          v17 = 0;
          v19.__vftable = (IBindCtx_vtbl *)64;
          Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
            &v17,
            (int *)&v19,
            v20);
          v8 = (struct IUnknown *)v20[0];
        }
        v9 = CShellUrl::_PidlShellExec(this, *((const struct _ITEMIDLIST_ABSOLUTE **)this + 6), (a4 & 1) << 17, v8);
        v21 = -1;
        v10 = v9;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v20);
        if ( !v10 )
          return v10;
      }
    }
    v4 = v18;
  }
  if ( a3 )
    *a3 = 0;
  v11 = *((_DWORD *)this + 6);
  v12 = *(_DWORD *)v4;
  v14 = *((_DWORD *)this + 15) | 0x10;
  if ( v11 )
    return (*(int (__thiscall **)(_DWORD, struct IShellNavigationTarget *, int, int))(v12 + 32))(
             *(_DWORD *)(v12 + 32),
             v4,
             v11,
             v14);
  else
    return (*(int (__thiscall **)(_DWORD, struct IShellNavigationTarget *, _DWORD, int))(v12 + 28))(
             *(_DWORD *)(v12 + 28),
             v4,
             *((_DWORD *)this + 2),
             v14);
}
