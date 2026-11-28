/*
 * XREFs of ?DDE_FindFolder@@YGHPBGPBIPAU_DDECONV@@@Z @ 0x69C6E510
 * Callers:
 *     <none>
 * Callees:
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     _SHCloneSpecialIDList@12 @ 0x6996B5E0 (_SHCloneSpecialIDList@12.c)
 *     _SHFindComputer@8 @ 0x69A669E0 (_SHFindComputer@8.c)
 *     _SHFindFiles@8 @ 0x69A66A80 (_SHFindFiles@8.c)
 *     ?GetPIDLFromDDEArgs@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBGPBIPAU_SHDDEERR@@PAPAU1@@Z @ 0x69C6F888 (-GetPIDLFromDDEArgs@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBGPBIPAU_SHDDEERR@@PAPAU1@@Z.c)
 */

int __stdcall DDE_FindFolder(const unsigned __int16 *a1, const unsigned int *a2, struct _DDECONV *a3)
{
  int v3; // esi
  ITEMIDLIST *PIDLFromDDEArgs; // edi
  const ITEMIDLIST *v5; // eax
  ITEMIDLIST *v6; // ebx
  struct _SHDDEERR *v8; // [esp+0h] [ebp-Ch]
  struct _ITEMIDLIST_ABSOLUTE **v9; // [esp+4h] [ebp-8h]
  LPVOID pv; // [esp+8h] [ebp-4h] BYREF

  v3 = 0;
  pv = 0;
  PIDLFromDDEArgs = (ITEMIDLIST *)GetPIDLFromDDEArgs(0, (const unsigned int *)&pv, v8, v9);
  if ( PIDLFromDDEArgs )
  {
    v5 = SHCloneSpecialIDList(0, 18, 0);
    v6 = (ITEMIDLIST *)v5;
    if ( v5 && ILIsEqual(v5, PIDLFromDDEArgs) )
      SHFindComputer((int)PIDLFromDDEArgs, 0);
    else
      SHFindFiles(PIDLFromDDEArgs, 0);
    CoTaskMemFree(v6);
    CoTaskMemFree(PIDLFromDDEArgs);
    CoTaskMemFree(pv);
    return 1;
  }
  return v3;
}
