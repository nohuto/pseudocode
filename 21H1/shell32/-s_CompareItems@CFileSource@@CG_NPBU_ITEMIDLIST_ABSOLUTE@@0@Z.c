/*
 * XREFs of ?s_CompareItems@CFileSource@@CG_NPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69CFA1A2
 * Callers:
 *     ?s_CompareArrays@CFileSource@@CG_NPAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@0@Z @ 0x69CFA135 (-s_CompareArrays@CFileSource@@CG_NPAV-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 */

bool __fastcall CFileSource::s_CompareItems(const ITEMIDLIST *a1, const ITEMIDLIST *a2)
{
  bool v3; // bl
  int v5; // [esp+Ch] [ebp-Ch] BYREF
  void *ppv; // [esp+10h] [ebp-8h] BYREF
  void *v7; // [esp+14h] [ebp-4h] BYREF

  v3 = 0;
  if ( SHCreateItemFromIDList(a1, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    if ( SHCreateItemFromIDList(a2, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v7) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, void *, int, int *))(*(_DWORD *)ppv + 28))(
             *(_DWORD *)(*(_DWORD *)ppv + 28),
             ppv,
             v7,
             805306368,
             &v5) >= 0 )
        v3 = v5 == 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v3;
}
