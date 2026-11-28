/*
 * XREFs of ?zInternalStart@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x6990D456
 * Callers:
 *     ?StartActivity@AreAllItemsAvailable@FileExplorerTelemetry@@QAEXXZ @ 0x6990D369 (-StartActivity@AreAllItemsAvailable@FileExplorerTelemetry@@QAEXXZ.c)
 *     ?StartActivityWithCorrelationVector@DefViewInvoke@FileExplorerTelemetry@@QAEXPBD@Z @ 0x69A46058 (-StartActivityWithCorrelationVector@DefViewInvoke@FileExplorerTelemetry@@QAEXPBD@Z.c)
 *     ?StartActivityWithCorrelationVector@DefViewSearchNavigate@FileExplorerTelemetry@@QAEXPBD@Z @ 0x69A460F1 (-StartActivityWithCorrelationVector@DefViewSearchNavigate@FileExplorerTelemetry@@QAEXPBD@Z.c)
 *     ?StartActivity@DragDrop@FileExplorerTelemetry@@QAEXXZ @ 0x69A8F252 (-StartActivity@DragDrop@FileExplorerTelemetry@@QAEXXZ.c)
 *     ?StartActivity@Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QAEXXZ @ 0x69B11D9B (-StartActivity@Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QAEXXZ.c)
 *     ?StartActivity@Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QAEXXZ @ 0x69B11E18 (-StartActivity@Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QAEXXZ.c)
 *     ?StartActivityWithCorrelationVector@ProperTreeHostNavigate@FileExplorerTelemetry@@QAEXPBD@Z @ 0x69BF645E (-StartActivityWithCorrelationVector@ProperTreeHostNavigate@FileExplorerTelemetry@@QAEXPBD@Z.c)
 *     ?StartActivity@DefView_Enumeration@FileExplorerTelemetry@@QAEXU_GUID@@@Z @ 0x69C29B71 (-StartActivity@DefView_Enumeration@FileExplorerTelemetry@@QAEXU_GUID@@@Z.c)
 *     ?StartActivity@DefView_Sort@FileExplorerTelemetry@@QAEXPAUIUnknown@@I@Z @ 0x69C29C2E (-StartActivity@DefView_Sort@FileExplorerTelemetry@@QAEXPAUIUnknown@@I@Z.c)
 *     ?StartActivity@RenavigateTask@FileExplorerTelemetry@@QAEXI@Z @ 0x69CBB971 (-StartActivity@RenavigateTask@FileExplorerTelemetry@@QAEXI@Z.c)
 *     ?StartActivity@ClearQuickAccess@FileExplorerTelemetry@@QAEXXZ @ 0x69D104AB (-StartActivity@ClearQuickAccess@FileExplorerTelemetry@@QAEXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x69909E47 (-LockExclusive@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

RTL_SRWLOCK *__thiscall wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        _DWORD *this)
{
  int v2; // esi
  RTL_SRWLOCK *result; // eax
  void (__stdcall *v4)(PSRWLOCK); // [esp+Ch] [ebp-Ch] BYREF
  RTL_SRWLOCK *v5; // [esp+10h] [ebp-8h] BYREF

  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    &v5);
  v2 = this[6];
  if ( **((_DWORD **)FileExplorerLogging::Instance() + 1) > 5u && (unsigned __int8)_tlgKeywordOn(0, 0x2000) )
  {
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  }
  else
  {
    *(_DWORD *)(v2 + 8) = 0;
    *(_DWORD *)(v2 + 12) = 0;
    *(_DWORD *)(v2 + 16) = 0;
    *(_DWORD *)(v2 + 20) = 0;
  }
  result = v5;
  *(_DWORD *)v2 = 1;
  if ( result )
  {
    v5 = result;
    v4 = ReleaseSRWLockExclusive;
    return (RTL_SRWLOCK *)wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v5);
  }
  return result;
}
