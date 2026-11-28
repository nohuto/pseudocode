/*
 * XREFs of ?DDE_OpenFindFile@@YGHPBGPBIPAU_DDECONV@@@Z @ 0x69C6E8B0
 * Callers:
 *     <none>
 * Callees:
 *     _SHFindFiles@8 @ 0x69A66A80 (_SHFindFiles@8.c)
 *     ?GetPIDLFromDDEArgs@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBGPBIPAU_SHDDEERR@@PAPAU1@@Z @ 0x69C6F888 (-GetPIDLFromDDEArgs@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBGPBIPAU_SHDDEERR@@PAPAU1@@Z.c)
 */

int __stdcall DDE_OpenFindFile(const unsigned __int16 *a1, const unsigned int *a2, struct _DDECONV *a3)
{
  int v3; // esi
  const ITEMIDLIST *PIDLFromDDEArgs; // eax
  ITEMIDLIST *v5; // edi
  struct _SHDDEERR *v7; // [esp+0h] [ebp-Ch]
  struct _ITEMIDLIST_ABSOLUTE **v8; // [esp+4h] [ebp-8h]
  LPVOID pv; // [esp+8h] [ebp-4h] BYREF

  v3 = 0;
  pv = 0;
  PIDLFromDDEArgs = (const ITEMIDLIST *)GetPIDLFromDDEArgs(0, (const unsigned int *)&pv, v7, v8);
  v5 = (ITEMIDLIST *)PIDLFromDDEArgs;
  if ( PIDLFromDDEArgs )
  {
    SHFindFiles(0, PIDLFromDDEArgs);
    CoTaskMemFree(pv);
    CoTaskMemFree(v5);
    return 1;
  }
  return v3;
}
