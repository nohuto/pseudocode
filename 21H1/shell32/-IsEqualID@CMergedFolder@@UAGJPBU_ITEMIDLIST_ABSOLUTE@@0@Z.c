/*
 * XREFs of ?IsEqualID@CMergedFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69B644D0
 * Callers:
 *     <none>
 * Callees:
 *     _ILIsParent@12 @ 0x698C4E00 (_ILIsParent@12.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __stdcall CMergedFolder::IsEqualID(HDPA *this, LPCITEMIDLIST pidl2, LPCITEMIDLIST pidl1)
{
  int v3; // esi
  int v4; // edi
  LPCITEMIDLIST *Ptr; // eax
  INT_PTR v7; // [esp-4h] [ebp-10h]

  v3 = 1;
  v4 = 0;
  do
  {
    if ( this[6] )
    {
      LODWORD(v7) = v4;
      Ptr = (LPCITEMIDLIST *)g_pfn_DPA_GetPtr(this[6], v7);
    }
    else
    {
      Ptr = 0;
    }
    if ( !Ptr )
      break;
    if ( pidl2 )
    {
      if ( ILIsEqual(Ptr[5], pidl2) )
        v3 = 0;
    }
    else if ( pidl1 )
    {
      v3 = !ILIsParent(pidl1, Ptr[5], 0) ? v3 : 0;
    }
    ++v4;
  }
  while ( v3 == 1 );
  return v3;
}
