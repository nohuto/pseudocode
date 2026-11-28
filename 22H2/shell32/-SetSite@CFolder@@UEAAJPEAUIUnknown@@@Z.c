/*
 * XREFs of ?SetSite@CFolder@@UEAAJPEAUIUnknown@@@Z @ 0x1800E84B0
 * Callers:
 *     ?SetSite@CShellFolderView@@UEAAJPEAUIUnknown@@@Z @ 0x1800D6770 (-SetSite@CShellFolderView@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_GetFolder@CShellFolderView@@AEAAJXZ @ 0x1800E8354 (-_GetFolder@CShellFolderView@@AEAAJXZ.c)
 *     ??1CShellFolderView@@EEAA@XZ @ 0x1800E8704 (--1CShellFolderView@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolder::SetSite(IUnknown **this, struct IUnknown *a2)
{
  IUnknown_SetSite(this[7], a2);
  IUnknown_Set(this + 1, a2);
  return 0LL;
}
