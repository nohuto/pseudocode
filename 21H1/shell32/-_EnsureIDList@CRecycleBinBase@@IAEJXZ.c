/*
 * XREFs of ?_EnsureIDList@CRecycleBinBase@@IAEJXZ @ 0x69C5423E
 * Callers:
 *     ?GetIDList@CRecycleBinBase@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C534F0 (-GetIDList@CRecycleBinBase@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetShellItem@CRecycleBinBase@@IAEJPBGPAPAUIShellItem@@@Z @ 0x69C54408 (-_GetShellItem@CRecycleBinBase@@IAEJPBGPAPAUIShellItem@@@Z.c)
 * Callees:
 *     _ILCreateFromPathEx@20 @ 0x69AAB4E4 (_ILCreateFromPathEx@20.c)
 *     ?_CreateRecycleBin@CRecycleBinBase@@IAEJXZ @ 0x69C540A6 (-_CreateRecycleBin@CRecycleBinBase@@IAEJXZ.c)
 */

int __thiscall CRecycleBinBase::_EnsureIDList(const WCHAR **this)
{
  int result; // eax
  LPITEMIDLIST *v3; // edi

  result = 0;
  v3 = (LPITEMIDLIST *)(this + 19);
  if ( !this[19] )
  {
    result = ILCreateFromPathEx(this[6], 1, v3, 0);
    if ( result < 0 )
    {
      result = CRecycleBinBase::_CreateRecycleBin((WCHAR **)this);
      if ( result >= 0 )
        return ILCreateFromPathEx(this[6], 1, v3, 0);
    }
  }
  return result;
}
