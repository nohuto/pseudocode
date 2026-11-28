/*
 * XREFs of ?_ValidateRecycleBin@CRecycleBinBase@@IAEJXZ @ 0x6991A898
 * Callers:
 *     ?IsEmpty@CRecycleBinBase@@UAGJXZ @ 0x69917810 (-IsEmpty@CRecycleBinBase@@UAGJXZ.c)
 *     ?IsRecycled@CRecycleBinBase@@UAGJPBGPAH@Z @ 0x6991A840 (-IsRecycled@CRecycleBinBase@@UAGJPBGPAH@Z.c)
 *     ?EnumItems@CRecycleBinBase@@UAGJKPAPAUIEnumRecycleItems@@@Z @ 0x69C53310 (-EnumItems@CRecycleBinBase@@UAGJKPAPAUIEnumRecycleItems@@@Z.c)
 *     ?GetFileData@CRecycleBinBase@@UAGJPBGPAUtagDELETEDITEM@@@Z @ 0x69C53400 (-GetFileData@CRecycleBinBase@@UAGJPBGPAUtagDELETEDITEM@@@Z.c)
 *     ?GetIDList@CRecycleBinBase@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C534F0 (-GetIDList@CRecycleBinBase@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?PurgeAll@CRecycleBinBase@@UAGJPAUIFileOperation@@@Z @ 0x69C53960 (-PurgeAll@CRecycleBinBase@@UAGJPAUIFileOperation@@@Z.c)
 *     ?PurgeItems@CRecycleBinBase@@UAGJPBGPAUIFileOperation@@@Z @ 0x69C53A30 (-PurgeItems@CRecycleBinBase@@UAGJPBGPAUIFileOperation@@@Z.c)
 *     ?_CountItemsAndSpace@CRecycleBinBase@@IAEJPA_K0@Z @ 0x69C53FAC (-_CountItemsAndSpace@CRecycleBinBase@@IAEJPA_K0@Z.c)
 *     ?_WillRecycle@CRecycleBinBase@@IAEJPBG@Z @ 0x69C54D20 (-_WillRecycle@CRecycleBinBase@@IAEJPBG@Z.c)
 * Callees:
 *     ?EnsureRecycleBinLocation@@YGJPBG@Z @ 0x69919CEC (-EnsureRecycleBinLocation@@YGJPBG@Z.c)
 */

int __thiscall CRecycleBinBase::_ValidateRecycleBin(CRecycleBinBase *this)
{
  int v2; // edx
  HRESULT v3; // eax

  v2 = -2147467259;
  if ( *((_DWORD *)this + 7) )
  {
    if ( *((_DWORD *)this + 20) )
    {
      return *((_DWORD *)this + 21) != 0 ? 0 : -2147467259;
    }
    else
    {
      v3 = EnsureRecycleBinLocation(*((void **)this + 5));
      *((_DWORD *)this + 20) = 1;
      v2 = v3;
      *((_DWORD *)this + 21) = v3 >= 0;
    }
  }
  return v2;
}
