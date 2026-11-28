/*
 * XREFs of ?_AddFolderLinksToCommands@CLauncherTipContextMenu@@AEAAJPEAUIShellItem2@@@Z @ 0x18029D38C
 * Callers:
 *     ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802A4008 (-_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18013C2C0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??0CShallowContainerIterator@@QEAA@PEAUIShellItem@@K@Z @ 0x18029AA58 (--0CShallowContainerIterator@@QEAA@PEAUIShellItem@@K@Z.c)
 *     ?Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x18029B758 (-Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z.c)
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x18029D464 (-_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 */

__int64 __fastcall CLauncherTipContextMenu::_AddFolderLinksToCommands(
        CLauncherTipContextMenu *this,
        struct IShellItem *a2)
{
  unsigned int v3; // ebx
  struct IShellItem2 *v4; // rbx
  __int64 v5; // rcx
  int v7; // [rsp+20h] [rbp-20h] BYREF
  __int64 v8; // [rsp+28h] [rbp-18h] BYREF
  __int64 v9; // [rsp+30h] [rbp-10h]
  int v10; // [rsp+60h] [rbp+20h] BYREF
  struct IShellItem2 *v11; // [rsp+68h] [rbp+28h] BYREF

  CShallowContainerIterator::CShallowContainerIterator((CShallowContainerIterator *)&v7, a2, 64);
  v3 = v7;
  if ( v7 >= 0 )
  {
    v11 = 0LL;
    while ( 1 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v11);
      if ( !CShallowContainerIterator::Next((CShallowContainerIterator *)&v7, &v11) )
        break;
      v4 = v11;
      if ( ((int (__fastcall *)(struct IShellItem2 *, __int64, int *))v11->lpVtbl->GetAttributes)(v11, 0x10000LL, &v10) >= 0
        && (v10 & 0x10000) != 0 )
      {
        CLauncherTipContextMenu::_AddLinkToCommands(this, v4);
      }
      if ( *((_BYTE *)this + 314) )
      {
        v3 = -2147467260;
        break;
      }
      v3 = 0;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v11);
  }
  v5 = v9;
  v9 = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  SafeRelease<IShellItemArray>(&v8);
  return v3;
}
