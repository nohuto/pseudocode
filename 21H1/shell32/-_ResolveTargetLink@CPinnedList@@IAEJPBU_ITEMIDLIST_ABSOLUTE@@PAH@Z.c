/*
 * XREFs of ?_ResolveTargetLink@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@PAH@Z @ 0x69C3BBCF
 * Callers:
 *     ?UpdateForRemovedItemsAsNecessary@CPinnedList@@UAGJXZ @ 0x69964EC0 (-UpdateForRemovedItemsAsNecessary@CPinnedList@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?s_GetDarwinLinkInfo@CPinnedList@@KGHPAUIShellLinkW@@PAHPAGI@Z @ 0x69C3BEAF (-s_GetDarwinLinkInfo@CPinnedList@@KGHPAUIShellLinkW@@PAHPAGI@Z.c)
 */

HRESULT __userpurge CPinnedList::_ResolveTargetLink@<eax>(
        CPinnedList *this@<ecx>,
        int a2@<esi>,
        const ITEMIDLIST *pidl,
        int *a4)
{
  HRESULT v4; // edi
  unsigned __int16 *v6; // [esp+0h] [ebp-2Ch]
  unsigned int v7; // [esp+4h] [ebp-28h]
  LPCITEMIDLIST ppidlLast; // [esp+10h] [ebp-1Ch] BYREF
  void *ppv; // [esp+14h] [ebp-18h] BYREF
  void *v11; // [esp+18h] [ebp-14h] BYREF
  void *v12; // [esp+1Ch] [ebp-10h] BYREF
  LPCITEMIDLIST v13; // [esp+20h] [ebp-Ch] BYREF
  int v14; // [esp+24h] [ebp-8h] BYREF

  v4 = SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v4 >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **, int))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           0,
           &BHID_SFUIObject,
           &_GUID_000214f9_0000_0000_c000_000000000046,
           &v12,
           a2) < 0 )
    {
LABEL_17:
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      return v4;
    }
    if ( CPinnedList::s_GetDarwinLinkInfo(0, 0, v6, v7) )
    {
      if ( v13 )
      {
        v4 = 0;
LABEL_16:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
        goto LABEL_17;
      }
    }
    else
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, LPCITEMIDLIST *))(*(_DWORD *)v12 + 16))(
             *(_DWORD *)(*(_DWORD *)v12 + 16),
             v12,
             &v13) )
      {
        v4 = 0;
      }
      else
      {
        v4 = SHBindToFolderIDListParentEx(0, v13, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &v11, &ppidlLast);
        if ( v4 >= 0 )
        {
          v14 = 0x1000000;
          v4 = (*(int (__thiscall **)(_DWORD, void *, int, LPCITEMIDLIST *, int *))(*(_DWORD *)v11 + 36))(
                 *(_DWORD *)(*(_DWORD *)v11 + 36),
                 v11,
                 1,
                 &ppidlLast,
                 &v14);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
        }
        CoTaskMemFree((LPVOID)v13);
      }
      if ( (v4 >= 0 || v4 == -2147467263) && v4 != 1 )
        goto LABEL_16;
    }
    v4 = (*(int (__thiscall **)(_DWORD, char *, const ITEMIDLIST *, _DWORD, int))(*((_DWORD *)this + 3) + 64))(
           *(_DWORD *)(*((_DWORD *)this + 3) + 64),
           (char *)this + 12,
           pidl,
           0,
           13);
    if ( v4 >= 0 )
      *a4 = 1;
    goto LABEL_16;
  }
  return v4;
}
