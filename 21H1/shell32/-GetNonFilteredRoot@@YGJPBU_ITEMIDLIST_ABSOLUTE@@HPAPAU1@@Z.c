/*
 * XREFs of ?GetNonFilteredRoot@@YGJPBU_ITEMIDLIST_ABSOLUTE@@HPAPAU1@@Z @ 0x69A3F528
 * Callers:
 *     ?_ShouldAddKnownFolder@CDefView@@AAEHABU_GUID@@@Z @ 0x69A519B6 (-_ShouldAddKnownFolder@CDefView@@AAEHABU_GUID@@@Z.c)
 *     _IDListsDifferOnlyByFilterOrStack@12 @ 0x69A52711 (_IDListsDifferOnlyByFilterOrStack@12.c)
 *     _GetKnownFolderMatchForSQM@8 @ 0x69CB4B86 (_GetKnownFolderMatchForSQM@8.c)
 *     _CreateSearchOnAnyFolder@40 @ 0x69CB8FE4 (_CreateSearchOnAnyFolder@40.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ILIsEmpty@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z @ 0x698CB5D1 (-ILIsEmpty@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     _ILRemoveLastID@4 @ 0x6993B480 (_ILRemoveLastID@4.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge GetNonFilteredRoot@<eax>(
        int a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        LPCITEMIDLIST a3@<edi>,
        int a4@<esi>,
        const struct _ITEMIDLIST_ABSOLUTE *a5,
        int a6,
        struct _ITEMIDLIST_ABSOLUTE **a7)
{
  int v7; // esi
  ITEMIDLIST *i; // edi
  int v9; // ebx
  LPCITEMIDLIST ppidlLast; // [esp+10h] [ebp-10h] BYREF
  LPCITEMIDLIST pidl; // [esp+14h] [ebp-Ch] BYREF
  int v16; // [esp+18h] [ebp-8h] BYREF

  *(_DWORD *)a5 = 0;
  v7 = SHILClone(&pidl, a2, a4);
  if ( v7 >= 0 )
  {
    for ( i = (ITEMIDLIST *)pidl; ; ILRemoveLastID(i) )
    {
      v9 = 0;
      if ( ILIsEmpty(i)
        || SHBindToFolderIDListParentEx(
             0,
             i,
             0,
             &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
             (void **)&pidl,
             &ppidlLast) < 0 )
      {
        break;
      }
      if ( (*(int (__thiscall **)(_DWORD, LPCITEMIDLIST, LPCITEMIDLIST, int *, LPCITEMIDLIST))(*(_DWORD *)&pidl->mkid.cb
                                                                                             + 84))(
             *(_DWORD *)(*(_DWORD *)&pidl->mkid.cb + 84),
             pidl,
             ppidlLast,
             &v16,
             a3) >= 0
        && (v16 == 2 || a1) )
      {
        v9 = 1;
      }
      a3 = pidl;
      v7 = *(_DWORD *)(*(_DWORD *)&pidl->mkid.cb + 8);
      ((void (__thiscall *)(int))v7)(v7);
      if ( !v9 )
        break;
    }
    if ( i && i->mkid.cb || !a2 || !*a2 )
      v7 = SHILClone(a5, &i->mkid.cb, v7);
    else
      v7 = -2147467259;
    CoTaskMemFree(i);
  }
  return v7;
}
