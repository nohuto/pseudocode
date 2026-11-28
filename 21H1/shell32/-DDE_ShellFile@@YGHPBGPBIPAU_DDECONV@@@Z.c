/*
 * XREFs of ?DDE_ShellFile@@YGHPBGPBIPAU_DDECONV@@@Z @ 0x69C6E920
 * Callers:
 *     <none>
 * Callees:
 *     _ShellExecCommandFile@4 @ 0x69B60B0B (_ShellExecCommandFile@4.c)
 *     ?GetPIDLFromDDEArgs@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBGPBIPAU_SHDDEERR@@PAPAU1@@Z @ 0x69C6F888 (-GetPIDLFromDDEArgs@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBGPBIPAU_SHDDEERR@@PAPAU1@@Z.c)
 */

int __stdcall DDE_ShellFile(const unsigned __int16 *a1, const unsigned int *a2, struct _DDECONV *a3)
{
  const ITEMIDLIST *PIDLFromDDEArgs; // eax
  ITEMIDLIST *v4; // esi
  struct _SHDDEERR *v6; // [esp+0h] [ebp-8h]
  LPVOID pv; // [esp+4h] [ebp-4h] BYREF

  PIDLFromDDEArgs = (const ITEMIDLIST *)GetPIDLFromDDEArgs(0, (const unsigned int *)&pv, v6, 0);
  v4 = (ITEMIDLIST *)PIDLFromDDEArgs;
  if ( !PIDLFromDDEArgs )
    return 0;
  ShellExecCommandFile(PIDLFromDDEArgs, (unsigned int)PIDLFromDDEArgs);
  CoTaskMemFree(v4);
  CoTaskMemFree(pv);
  return 1;
}
