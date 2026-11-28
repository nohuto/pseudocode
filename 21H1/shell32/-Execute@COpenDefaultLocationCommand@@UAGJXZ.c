/*
 * XREFs of ?Execute@COpenDefaultLocationCommand@@UAGJXZ @ 0x69BDDFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetFileExplorerDefaultNavigationTarget@@YG?AW4NavigationTarget@@XZ @ 0x698DBCE7 (-GetFileExplorerDefaultNavigationTarget@@YG-AW4NavigationTarget@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$InitialNavToDefaultLocation@PBGW4NavigationTarget@@@FileExplorerTelemetry@@SGX$$QAPBG$$QAW4NavigationTarget@@@Z @ 0x69BDDC7D (--$InitialNavToDefaultLocation@PBGW4NavigationTarget@@@FileExplorerTelemetry@@SGX$$QAPBG$$QAW4Na.c)
 *     ?_GetNavTarget@COpenDefaultLocationCommand@@AAEJPAPAUIShellItem@@@Z @ 0x69BDE155 (-_GetNavTarget@COpenDefaultLocationCommand@@AAEJPAPAUIShellItem@@@Z.c)
 *     ??0CExecuteItem@@QAE@PAUIShellItem@@@Z @ 0x69D02114 (--0CExecuteItem@@QAE@PAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QAE@XZ @ 0x69D0213F (--1CExecuteItem@@QAE@XZ.c)
 *     ?Execute@CExecuteItem@@QAEJXZ @ 0x69D021B4 (-Execute@CExecuteItem@@QAEJXZ.c)
 */

int __stdcall COpenDefaultLocationCommand::Execute(COpenDefaultLocationCommand *this)
{
  COpenDefaultLocationCommand *v1; // ecx
  int NavTarget; // esi
  _DWORD **v3; // edi
  int v4; // eax
  int v6; // [esp+10h] [ebp-B4h] BYREF
  int FileExplorerDefaultNavigationTarget; // [esp+14h] [ebp-B0h] BYREF
  _BYTE v8[12]; // [esp+18h] [ebp-ACh] BYREF
  CHAR *v9; // [esp+24h] [ebp-A0h]
  CHAR pszDst[68]; // [esp+58h] [ebp-6Ch] BYREF
  ElementWrapper *v11[5]; // [esp+9Ch] [ebp-28h] BYREF
  struct IShellItem *v12[4]; // [esp+B0h] [ebp-14h] BYREF
  int v13; // [esp+C0h] [ebp-4h]

  v12[0] = 0;
  v13 = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v12);
  NavTarget = COpenDefaultLocationCommand::_GetNavTarget(v1, v12);
  if ( NavTarget >= 0 )
  {
    CExecuteItem::CExecuteItem((CExecuteItem *)v8, v12[0]);
    LOBYTE(v13) = 1;
    v3 = (_DWORD **)*((_DWORD *)this + 5);
    SafeRelease<IUnknown>(v11);
    if ( v3 )
      ((void (__thiscall *)(_DWORD, _DWORD **, GUID *, ElementWrapper **))**v3)(
        **v3,
        v3,
        &_GUID_00000000_0000_0000_c000_000000000046,
        v11);
    SHUnicodeToAnsi(*((PCWSTR *)this + 21), pszDst, 64);
    v9 = pszDst;
    FileExplorerDefaultNavigationTarget = GetFileExplorerDefaultNavigationTarget();
    v6 = *((_DWORD *)this + 21);
    FileExplorerTelemetry::InitialNavToDefaultLocation<unsigned short const *,enum NavigationTarget>(
      &v6,
      &FileExplorerDefaultNavigationTarget);
    v4 = CExecuteItem::Execute((CExecuteItem *)v8);
    LOBYTE(v13) = 0;
    NavTarget = v4;
    CExecuteItem::~CExecuteItem((CExecuteItem *)v8);
  }
  v13 = -1;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v12);
  return NavTarget;
}
