/*
 * XREFs of ?SHCopyItemArrayConvertLinksToTargets@@YGJPAUIShellItemArray@@PAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PAPAU1@@Z @ 0x69A9B367
 * Callers:
 *     ?_OnOpenWith@@YGJPAUIUnknown@@0PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9E7E0 (-_OnOpenWith@@YGJPAUIUnknown@@0PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?Invoke@CDiscImageMountVerb@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B949C0 (-Invoke@CDiscImageMountVerb@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z @ 0x69A40C07 (-IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z.c)
 *     ?_IsThereAnyLink@@YG_NPAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@@Z @ 0x69A9DF95 (-_IsThereAnyLink@@YG_NPAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@@Z.c)
 *     ?_ResolveItemArray@@YGJPAUIShellItemArray@@PAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PAPAU1@@Z @ 0x69A9F29D (-_ResolveItemArray@@YGJPAUIShellItemArray@@PAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PAPAU1.c)
 */

int __thiscall SHCopyItemArrayConvertLinksToTargets(_DWORD **this, int a2, int a3, _DWORD *a4)
{
  int v4; // edi

  v4 = 0;
  *a4 = 0;
  if ( this )
    return IShellItemArray_GetEstimatedCount(this);
  return v4;
}
