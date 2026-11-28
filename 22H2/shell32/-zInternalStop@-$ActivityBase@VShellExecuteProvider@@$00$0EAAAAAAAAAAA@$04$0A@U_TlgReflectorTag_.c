/*
 * XREFs of ?zInternalStop@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180202D68
 * Callers:
 *     ?StopActivity@ShellExecuteNormal@ShellExecuteProvider@@MEAAXXZ @ 0x180073EF0 (-StopActivity@ShellExecuteNormal@ShellExecuteProvider@@MEAAXXZ.c)
 *     ?Stop@ShellExecuteExW@ShellExecuteProvider@@QEAAXKPEAUHINSTANCE__@@@Z @ 0x18007465C (-Stop@ShellExecuteExW@ShellExecuteProvider@@QEAAXKPEAUHINSTANCE__@@@Z.c)
 *     ?Stop@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXW4ItemUnavailabilityReason@@J@Z @ 0x180075210 (-Stop@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXW4ItemUnavailabilityReason@@J@Z.c)
 *     ?StopActivity@ShellExecuteExW@ShellExecuteProvider@@MEAAXXZ @ 0x180201430 (-StopActivity@ShellExecuteExW@ShellExecuteProvider@@MEAAXXZ.c)
 *     ?StopActivity@DefViewInvoke@FileExplorerTelemetry@@MEAAXXZ @ 0x180213D90 (-StopActivity@DefViewInvoke@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@DefViewSearchNavigate@FileExplorerTelemetry@@MEAAXXZ @ 0x180213FB0 (-StopActivity@DefViewSearchNavigate@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?Stop@DragDrop@FileExplorerTelemetry@@QEAAX_NJ@Z @ 0x18027298C (-Stop@DragDrop@FileExplorerTelemetry@@QEAAX_NJ@Z.c)
 *     ?StopActivity@DragDrop@FileExplorerTelemetry@@MEAAXXZ @ 0x180272C00 (-StopActivity@DragDrop@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@MEAAXXZ @ 0x180316CE0 (-StopActivity@Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@Shell_Favorites_RibbonActivity@FavoritesTelemetry@@MEAAXXZ @ 0x180316F00 (-StopActivity@Shell_Favorites_RibbonActivity@FavoritesTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@AreAllItemsAvailable@FileExplorerTelemetry@@MEAAXXZ @ 0x1803488E0 (-StopActivity@AreAllItemsAvailable@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ProperTreeHostNavigate@FileExplorerTelemetry@@MEAAXXZ @ 0x18043D9A0 (-StopActivity@ProperTreeHostNavigate@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?Stop@DefView_Enumeration@FileExplorerTelemetry@@QEAAXIJ@Z @ 0x18047F678 (-Stop@DefView_Enumeration@FileExplorerTelemetry@@QEAAXIJ@Z.c)
 *     ?Stop@DefView_Sort@FileExplorerTelemetry@@QEAAX_N@Z @ 0x18047F8E8 (-Stop@DefView_Sort@FileExplorerTelemetry@@QEAAX_N@Z.c)
 *     ?StopActivity@DefView_Enumeration@FileExplorerTelemetry@@MEAAXXZ @ 0x18047FB30 (-StopActivity@DefView_Enumeration@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@DefView_Sort@FileExplorerTelemetry@@MEAAXXZ @ 0x18047FD50 (-StopActivity@DefView_Sort@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@RenavigateTask@FileExplorerTelemetry@@MEAAXXZ @ 0x18053B8E0 (-StopActivity@RenavigateTask@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ClearQuickAccess@FileExplorerTelemetry@@MEAAXXZ @ 0x1805AA980 (-StopActivity@ClearQuickAccess@FileExplorerTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800450D0 (-LockExclusive@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsPr.c)
 */

void __fastcall wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF

  wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(a1, &SRWLock);
  v2 = SRWLock;
  **(_DWORD **)(a1 + 48) = 2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
