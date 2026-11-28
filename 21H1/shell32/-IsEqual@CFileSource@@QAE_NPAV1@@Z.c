/*
 * XREFs of ?IsEqual@CFileSource@@QAE_NPAV1@@Z @ 0x69CF9749
 * Callers:
 *     ?SetFileSource@CSlideshowSettings@@QAEJPAVCFileSource@@@Z @ 0x69CFAED1 (-SetFileSource@CSlideshowSettings@@QAEJPAVCFileSource@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?s_CompareArrays@CFileSource@@CG_NPAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@0@Z @ 0x69CFA135 (-s_CompareArrays@CFileSource@@CG_NPAV-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@.c)
 */

char __thiscall CFileSource::IsEqual(const ITEMIDLIST **this, struct CFileSource *a2)
{
  char v2; // bl
  const ITEMIDLIST *v3; // esi
  int v4; // esi
  CFileSource *v6; // [esp+Ch] [ebp-Ch] BYREF
  void *ppv; // [esp+10h] [ebp-8h] BYREF
  void *v8; // [esp+14h] [ebp-4h] BYREF

  v2 = 1;
  v6 = (CFileSource *)this;
  v3 = this[1];
  if ( (v3 != 0) != (*((_DWORD *)a2 + 1) != 0) )
    return 0;
  if ( !v3 )
    return v2;
  ppv = 0;
  if ( SHCreateItemFromIDList(v3, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
    return 0;
  v8 = 0;
  if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)a2 + 1), &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v8) < 0 )
  {
    v2 = 0;
  }
  else
  {
    v4 = *((_DWORD *)v6 + 2);
    if ( (v4 != 0) == (*((_DWORD *)a2 + 2) != 0) )
    {
      if ( v4 )
      {
        v2 = CFileSource::s_CompareArrays(*((_DWORD *)v6 + 2));
      }
      else if ( (*(int (__thiscall **)(_DWORD, void *, void *, int, CFileSource **))(*(_DWORD *)ppv + 28))(
                  *(_DWORD *)(*(_DWORD *)ppv + 28),
                  ppv,
                  v8,
                  805306368,
                  &v6) >= 0 )
      {
        v2 = v6 == 0;
      }
    }
    else
    {
      v2 = 0;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  return v2;
}
