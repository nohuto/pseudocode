/*
 * XREFs of ?PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEAI@Z @ 0x1802B8EE4
 * Callers:
 *     ?GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x1802B84A8 (-GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x1802B89F0 (-GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x180006AD4 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z @ 0x180006B14 (-IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x180006B38 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     SHBindToFolderIDListParentEx @ 0x1800523E0 (SHBindToFolderIDListParentEx.c)
 *     SHBindToObject @ 0x18007FFF0 (SHBindToObject.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800B46BC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?FreeVariantArray@@YAXPEAPEAUtagVARIANT@@I@Z @ 0x1802B7F0C (-FreeVariantArray@@YAXPEAPEAUtagVARIANT@@I@Z.c)
 */

__int64 __fastcall PropVariantArrayFromDataObject(
        struct IDataObject *a1,
        const struct _tagpropertykey *a2,
        struct tagVARIANT **a3,
        unsigned int *a4)
{
  unsigned __int64 lpVtbl_low; // rcx
  int v8; // ebx
  const struct _IDA *v9; // rdi
  __int64 v10; // rsi
  const ITEMIDLIST *IDListPtr; // rax
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-40h] BYREF
  IShellFolder *psfRoot; // [rsp+38h] [rbp-38h] BYREF
  void *ppv; // [rsp+40h] [rbp-30h] BYREF
  struct tagSTGMEDIUM v16; // [rsp+48h] [rbp-28h] BYREF

  *a4 = 0;
  *a3 = 0LL;
  v8 = SHGetItemArrayFromDataObj(a1, &v16, (struct _IDA **)&psfRoot);
  if ( v8 >= 0 )
  {
    v9 = (const struct _IDA *)psfRoot;
    if ( LODWORD(psfRoot->lpVtbl) )
    {
      lpVtbl_low = LODWORD(psfRoot->lpVtbl);
      *a3 = 0LL;
      if ( is_mul_ok(lpVtbl_low, 0x18uLL) )
      {
        v8 = CTLocalAllocPolicy::Alloc((void *)lpVtbl_low, 64, 24 * lpVtbl_low, (void **)a3);
        if ( v8 >= 0 )
        {
          v8 = SHBindToObject(
                 0LL,
                 (LPCITEMIDLIST)((char *)v9 + v9->aoffset[0]),
                 0LL,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 (void **)&psfRoot);
          if ( v8 < 0 )
            goto LABEL_15;
          v10 = 0LL;
          do
          {
            if ( (unsigned int)v10 >= v9->cidl )
              break;
            IDListPtr = (const ITEMIDLIST *)IDA_GetIDListPtr(v9, v10);
            v8 = SHBindToFolderIDListParentEx(
                   psfRoot,
                   IDListPtr,
                   0LL,
                   &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                   &ppv,
                   &ppidlLast);
            if ( v8 >= 0 )
            {
              v8 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, const struct _tagpropertykey *, struct tagVARIANT *))(*(_QWORD *)ppv + 136LL))(
                     ppv,
                     ppidlLast,
                     a2,
                     &(*a3)[v10]);
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            }
            v10 = (unsigned int)(v10 + 1);
          }
          while ( v8 >= 0 );
          ((void (__fastcall *)(IShellFolder *))psfRoot->lpVtbl->Release)(psfRoot);
          if ( v8 < 0 )
          {
LABEL_15:
            FreeVariantArray(a3, v9->cidl);
            *a3 = 0LL;
          }
          else
          {
            *a4 = v9->cidl;
          }
        }
      }
      else
      {
        v8 = -2147024362;
      }
    }
    else
    {
      v8 = -2147467259;
    }
    ReleaseStgMediumHGLOBAL((const void *)lpVtbl_low, &v16);
  }
  return (unsigned int)v8;
}
