/*
 * XREFs of _PropVariantToIDList@8 @ 0x698C4D89
 * Callers:
 *     ?GetAsShellItem@Impl@TaskbarPinHelper@@YGJAAVPropVariant@wil@@PAPAUIShellItem@@@Z @ 0x698C4C94 (-GetAsShellItem@Impl@TaskbarPinHelper@@YGJAAVPropVariant@wil@@PAPAUIShellItem@@@Z.c)
 *     ?_CreateGroupFolderSearchItem@CDefView@@AAEJPAUIItem@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A49BE0 (-_CreateGroupFolderSearchItem@CDefView@@AAEJPAUIItem@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??$GetAsIDList@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AB5846 (--$GetAsIDList@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropert.c)
 *     ?_CreateFolderForItem@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAXPAPAU2@@Z @ 0x69BA6475 (-_CreateFolderForItem@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAXPAPAU2@.c)
 *     _IPropertyStore_GetIDList@12 @ 0x69CBE45B (_IPropertyStore_GetIDList@12.c)
 *     _VariantToIDList@8 @ 0x69CF709D (_VariantToIDList@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     _IDListContainerIsConsistent@8 @ 0x6995FE2D (_IDListContainerIsConsistent@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetIDListFromObject@@YGJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A4C916 (-_GetIDListFromObject@@YGJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

int __fastcall PropVariantToIDList(unsigned __int16 *a1, LPITEMIDLIST *a2)
{
  HRESULT v3; // edi
  unsigned int v4; // eax
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  int v12; // eax
  ITEMIDLIST *v13; // esi
  struct IUnknown *v14; // [esp+0h] [ebp-20h]
  const struct _ITEMIDLIST_RELATIVE *v15; // [esp+0h] [ebp-20h]
  const ITEMIDLIST *v16; // [esp+0h] [ebp-20h]
  struct _ITEMIDLIST_ABSOLUTE **v17; // [esp+4h] [ebp-1Ch]
  struct _ITEMIDLIST_RELATIVE **v18; // [esp+4h] [ebp-1Ch]
  UINT v19; // [esp+4h] [ebp-1Ch]
  void *pv; // [esp+Ch] [ebp-14h] BYREF
  IStream *pstm; // [esp+10h] [ebp-10h] BYREF
  ULARGE_INTEGER pui; // [esp+14h] [ebp-Ch] BYREF

  v3 = -2147024809;
  *a2 = 0;
  v4 = *a1;
  if ( v4 <= 0x15 )
  {
    if ( v4 >= 0x14 )
    {
      if ( *((_QWORD *)a1 + 1) >= 0xFFFFuLL )
        return v3;
      v12 = *((_DWORD *)a1 + 2);
    }
    else
    {
      v7 = v4 - 2;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          v9 = v8 - 5;
          if ( !v9 )
            return SHParseDisplayName(*((PCWSTR *)a1 + 2), 0, a2, 0, 0);
          v10 = v9 - 1;
          if ( !v10 )
            return _GetIDListFromObject(v14, v17);
          v11 = v10 - 4;
          if ( !v11 )
            return _GetIDListFromObject(v14, v17);
          if ( v11 != 6 )
            return v3;
        }
        v12 = *((_DWORD *)a1 + 2);
        if ( v12 >= 0xFFFF )
          return v3;
      }
      else
      {
        v12 = (__int16)a1[4];
      }
    }
    return SHGetSpecialFolderLocation(0, v12 | 0x8000, a2);
  }
  if ( v4 != 4113 )
  {
    if ( v4 != 31 )
    {
      if ( v4 == 66 )
      {
        if ( (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, IStream **))a1 + 2))(
               ***((_DWORD ***)a1 + 2),
               *((_DWORD *)a1 + 2),
               &_GUID_0000000c_0000_0000_c000_000000000046,
               &pstm) >= 0 )
        {
          pui.QuadPart = 0LL;
          v3 = IStream_Size(pstm, &pui);
          if ( v3 >= 0 )
          {
            v3 = -2147024809;
            if ( !pui.HighPart )
            {
              v3 = CTCoAllocPolicy::Alloc((void *)pui.LowPart, (unsigned int)&pv, (unsigned int)v14, (void **)v17);
              if ( v3 >= 0 )
              {
                v13 = (ITEMIDLIST *)pv;
                v3 = IStream_Read(pstm, pv, pui.LowPart);
                if ( v3 >= 0 )
                {
                  v3 = -2147024809;
                  if ( IDListContainerIsConsistent(v16, v19) )
                  {
                    *a2 = v13;
                    v13 = 0;
                    v3 = 0;
                  }
                }
                CoTaskMemFree(v13);
              }
            }
          }
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))pstm->Release)(pstm->Release, pstm);
        }
        return v3;
      }
      if ( v4 == 8209 )
      {
        if ( SafeArrayGetDim(*((SAFEARRAY **)a1 + 2)) == 1 && IDListContainerIsConsistent((LPCITEMIDLIST)v14, (UINT)v17) )
          return SHILClone(v15, v18);
        return v3;
      }
      if ( v4 != 16393 || !*((_DWORD *)a1 + 2) )
        return v3;
      return _GetIDListFromObject(v14, v17);
    }
    return SHParseDisplayName(*((PCWSTR *)a1 + 2), 0, a2, 0, 0);
  }
  if ( IDListContainerIsConsistent((LPCITEMIDLIST)v14, (UINT)v17) )
    return SHILClone(v15, v18);
  return v3;
}
