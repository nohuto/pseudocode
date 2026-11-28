/*
 * XREFs of _ILIsEqualByAlias@8 @ 0x69CB331B
 * Callers:
 *     ?OnItemAdded@CScopeDialog@@UAGJPAUIShellItem@@H@Z @ 0x69A55AD0 (-OnItemAdded@CScopeDialog@@UAGJPAUIShellItem@@H@Z.c)
 * Callees:
 *     _SHLogILFromFSIL@4 @ 0x69921730 (_SHLogILFromFSIL@4.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 */

BOOL __fastcall ILIsEqualByAlias(char *pidl1, LPCITEMIDLIST pidl2)
{
  const ITEMIDLIST *v2; // ebx
  unsigned int v4; // eax
  char *v5; // ecx
  const ITEMIDLIST *v6; // eax
  ITEMIDLIST *v7; // edi
  BOOL v8; // esi
  void *pv; // [esp+Ch] [ebp-4h]

  v2 = (const ITEMIDLIST *)pidl1;
  v4 = SHLogILFromFSIL(pidl1, (int)pidl1);
  pv = (void *)v4;
  if ( v4 )
    v2 = (const ITEMIDLIST *)v4;
  v6 = (const ITEMIDLIST *)SHLogILFromFSIL(v5, (int)pidl2);
  v7 = (ITEMIDLIST *)v6;
  if ( v6 )
    pidl2 = v6;
  v8 = ILIsEqual(v2, pidl2);
  CoTaskMemFree(pv);
  CoTaskMemFree(v7);
  return v8;
}
