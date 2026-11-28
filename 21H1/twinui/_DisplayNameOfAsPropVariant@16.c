/*
 * XREFs of _DisplayNameOfAsPropVariant@16 @ 0x103CEB8E
 * Callers:
 *     ?GetDisplayNameOf@CAppInstanceFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x10304170 (-GetDisplayNameOf@CAppInstanceFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 * Callees:
 *     ?DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z @ 0x10303B81 (-DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z.c)
 */

HRESULT __fastcall DisplayNameOfAsPropVariant(IShellFolder *a1, const ITEMIDLIST *a2, struct IShellFolder *a3, int a4)
{
  HRESULT result; // eax
  unsigned int v5; // [esp+0h] [ebp-8h]
  LPWSTR ppsz; // [esp+4h] [ebp-4h] BYREF

  *(_WORD *)a4 = 0;
  result = DisplayNameOfAsString(a2, a1, a3, &ppsz, v5, (unsigned __int16 **)ppsz);
  if ( result >= 0 )
  {
    *(_WORD *)a4 = 31;
    *(_DWORD *)(a4 + 8) = ppsz;
  }
  return result;
}
