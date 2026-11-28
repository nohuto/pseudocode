/*
 * XREFs of ?PropVariantArrayFromDataObject@@YGJPAUIDataObject@@ABU_tagpropertykey@@PAPAUtagVARIANT@@PAI@Z @ 0x69AC7B00
 * Callers:
 *     ?GetFileAttributesW@CFSIDLData@@AAEJPAUtagSTGMEDIUM@@@Z @ 0x69AC72E0 (-GetFileAttributesW@CFSIDLData@@AAEJPAUtagSTGMEDIUM@@@Z.c)
 *     ?GetNetResourceArray@CFSIDLData@@AAEJPAUtagSTGMEDIUM@@@Z @ 0x69AC7702 (-GetNetResourceArray@CFSIDLData@@AAEJPAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?_InitClipboardFormats@@YGXXZ @ 0x699608BB (-_InitClipboardFormats@@YGXXZ.c)
 *     ?SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z @ 0x69960933 (-SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z @ 0x699609C9 (-ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IDA_GetChildIDListPtr@@YGPBU_ITEMID_CHILD@@PBU_IDA@@I@Z @ 0x69A2A072 (-IDA_GetChildIDListPtr@@YGPBU_ITEMID_CHILD@@PBU_IDA@@I@Z.c)
 *     ?FreeVariantArray@@YGXPAPAUtagVARIANT@@I@Z @ 0x69AC6E34 (-FreeVariantArray@@YGXPAPAUtagVARIANT@@I@Z.c)
 */

int __userpurge PropVariantArrayFromDataObject@<eax>(
        int a1@<edx>,
        CIDLDataObj *a2@<ecx>,
        unsigned int a3@<ebx>,
        struct IDataObject *a4,
        const struct _tagpropertykey *a5,
        struct tagVARIANT **a6,
        unsigned int *a7)
{
  const struct _tagpropertykey *v8; // ecx
  int v9; // edi
  unsigned int *v10; // ebx
  unsigned int v11; // eax
  void **v12; // esi
  unsigned int v13; // eax
  const ITEMIDLIST *ChildIDListPtr; // eax
  struct tagSTGMEDIUM *v17; // [esp+0h] [ebp-38h]
  void **v18; // [esp+0h] [ebp-38h]
  struct _IDA **v19; // [esp+4h] [ebp-34h]
  LPCITEMIDLIST ppidlLast; // [esp+Ch] [ebp-2Ch] BYREF
  int v21; // [esp+10h] [ebp-28h]
  int v22; // [esp+14h] [ebp-24h]
  unsigned int v23; // [esp+18h] [ebp-20h]
  int v24; // [esp+1Ch] [ebp-1Ch]
  void *v25; // [esp+20h] [ebp-18h] BYREF
  void *ppv; // [esp+24h] [ebp-14h] BYREF
  STGMEDIUM v27; // [esp+28h] [ebp-10h] BYREF

  v21 = a1;
  v23 = (unsigned int)a4;
  a5->fmtid.Data1 = 0;
  a4->__vftable = 0;
  _InitClipboardFormats();
  v9 = SHGetItemArrayFromDataObjEx(a2, &v27, &ppv, v17, v19);
  if ( v9 >= 0 )
  {
    v10 = (unsigned int *)ppv;
    v11 = *(_DWORD *)ppv;
    if ( !*(_DWORD *)ppv )
    {
      v9 = -2147467259;
LABEL_16:
      ReleaseStgMediumHGLOBAL((int)v8, &v27);
      return v9;
    }
    v12 = (void **)v23;
    *(_DWORD *)v23 = 0;
    v9 = ULongLongToULong(16LL * v11, (unsigned int *)&ppv);
    if ( v9 < 0 )
      goto LABEL_16;
    v9 = CTLocalAllocPolicy::Alloc(64, ppv, v12, a3, v18);
    if ( v9 < 0 )
      goto LABEL_16;
    v9 = SHBindToObject(0, (LPCITEMIDLIST)((char *)v10 + v10[1]), 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv);
    if ( v9 >= 0 )
    {
      v13 = 0;
      v24 = 0;
      v22 = 0;
      do
      {
        if ( v13 >= *v10 )
          break;
        ChildIDListPtr = (const ITEMIDLIST *)IDA_GetChildIDListPtr(v10, v13);
        v9 = SHBindToFolderIDListParentEx(
               (IShellFolder *)ppv,
               ChildIDListPtr,
               0,
               &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               &v25,
               &ppidlLast);
        if ( v9 >= 0 )
        {
          v9 = (*(int (__thiscall **)(_DWORD, void *, LPCITEMIDLIST, int, int))(*(_DWORD *)v25 + 68))(
                 *(_DWORD *)(*(_DWORD *)v25 + 68),
                 v25,
                 ppidlLast,
                 v21,
                 v24 + *(_DWORD *)v23);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v25 + 8))(*(_DWORD *)(*(_DWORD *)v25 + 8), v25);
        }
        v24 += 16;
        v13 = ++v22;
      }
      while ( v9 >= 0 );
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      if ( v9 >= 0 )
      {
        v8 = a5;
        a5->fmtid.Data1 = *v10;
        goto LABEL_16;
      }
      v12 = (void **)v23;
    }
    FreeVariantArray(v12, *v10);
    *v12 = 0;
    goto LABEL_16;
  }
  return v9;
}
