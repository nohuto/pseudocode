/*
 * XREFs of ?GetPIDLFromDDEArgs@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBGPBIPAU_SHDDEERR@@PAPAU1@@Z @ 0x69C6F888
 * Callers:
 *     ?DDE_FindFolder@@YGHPBGPBIPAU_DDECONV@@@Z @ 0x69C6E510 (-DDE_FindFolder@@YGHPBGPBIPAU_DDECONV@@@Z.c)
 *     ?DDE_OpenFindFile@@YGHPBGPBIPAU_DDECONV@@@Z @ 0x69C6E8B0 (-DDE_OpenFindFile@@YGHPBGPBIPAU_DDECONV@@@Z.c)
 *     ?DDE_ShellFile@@YGHPBGPBIPAU_DDECONV@@@Z @ 0x69C6E920 (-DDE_ShellFile@@YGHPBGPBIPAU_DDECONV@@@Z.c)
 *     ?DoDDE_ViewFolder@@YGHPAUHWND__@@PBGPBIHKPAUHMONITOR__@@@Z @ 0x69C6EAA4 (-DoDDE_ViewFolder@@YGHPAUHWND__@@PBGPBIHKPAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?_GetPIDLFromDDEArgs@@YGPAU_ITEMIDLIST_ABSOLUTE@@IPBGPBIPAU_SHDDEERR@@PAPAU1@@Z @ 0x69C70706 (-_GetPIDLFromDDEArgs@@YGPAU_ITEMIDLIST_ABSOLUTE@@IPBGPBIPAU_SHDDEERR@@PAPAU1@@Z.c)
 */

struct _ITEMIDLIST_ABSOLUTE *__userpurge GetPIDLFromDDEArgs@<eax>(
        unsigned int a1@<edx>,
        unsigned __int16 *a2,
        unsigned int *a3,
        struct _SHDDEERR *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5)
{
  struct _ITEMIDLIST_ABSOLUTE *result; // eax
  struct _SHDDEERR *v7; // [esp+0h] [ebp-8h]
  struct _SHDDEERR *v8; // [esp+0h] [ebp-8h]
  struct _ITEMIDLIST_ABSOLUTE **v9; // [esp+4h] [ebp-4h]
  struct _ITEMIDLIST_ABSOLUTE **v10; // [esp+4h] [ebp-4h]

  result = _GetPIDLFromDDEArgs(a1, a2, a3, v7, v9);
  if ( !result )
    return _GetPIDLFromDDEArgs(a1, a2, a3, v8, v10);
  return result;
}
