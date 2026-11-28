/*
 * XREFs of ?GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z @ 0x1802B85B0
 * Callers:
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1802B7FC0 (-GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x180006AD4 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z @ 0x180006B14 (-IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x180006B38 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHBindToFolderIDListParentEx @ 0x1800523E0 (SHBindToFolderIDListParentEx.c)
 *     SHCreateItemWithParent @ 0x18007C610 (SHCreateItemWithParent.c)
 *     SHBindToObject @ 0x18007FFF0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?CanCallerAccessFileContents@EdpHelpers@@YAJPEAUIShellItem@@@Z @ 0x1802B757C (-CanCallerAccessFileContents@EdpHelpers@@YAJPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFSIDLData::GetFileContents(struct IDataObject *this, UINT a2, struct tagSTGMEDIUM *a3)
{
  int CanCallerAccessFileContents; // ebx
  const void *v6; // rcx
  const struct _IDA *v7; // rsi
  const ITEMIDLIST *IDListPtr; // rax
  HRESULT v9; // eax
  struct IShellItem *v10; // rdx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-40h] BYREF
  IShellFolder *psfRoot; // [rsp+38h] [rbp-38h] BYREF
  void *ppvItem; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  struct tagSTGMEDIUM v16; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  *(_OWORD *)&a3->tymed = 0LL;
  a3->pUnkForRelease = 0LL;
  if ( a3 )
  {
    CanCallerAccessFileContents = SHGetItemArrayFromDataObj(this, &v16, (struct _IDA **)&pidl);
    if ( CanCallerAccessFileContents >= 0 )
    {
      v7 = (const struct _IDA *)pidl;
      if ( a2 < *(_DWORD *)&pidl->mkid.cb )
      {
        psfRoot = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&psfRoot);
        CanCallerAccessFileContents = SHBindToObject(
                                        0LL,
                                        (LPCITEMIDLIST)((char *)v7 + v7->aoffset[0]),
                                        0LL,
                                        &GUID_000214e6_0000_0000_c000_000000000046,
                                        (void **)&psfRoot);
        if ( CanCallerAccessFileContents >= 0 )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
          IDListPtr = (const ITEMIDLIST *)IDA_GetIDListPtr(v7, a2);
          CanCallerAccessFileContents = SHBindToFolderIDListParentEx(
                                          psfRoot,
                                          IDListPtr,
                                          0LL,
                                          &GUID_000214e6_0000_0000_c000_000000000046,
                                          &ppv,
                                          &pidl);
          if ( CanCallerAccessFileContents >= 0 )
          {
            ppvItem = 0LL;
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvItem);
            v9 = SHCreateItemWithParent(0LL, psfRoot, pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem);
            CanCallerAccessFileContents = v9;
            if ( v9 >= 0 )
            {
              CanCallerAccessFileContents = EdpHelpers::CanCallerAccessFileContents((struct IShellItem *)ppvItem, v10);
              if ( CanCallerAccessFileContents >= 0 )
              {
                CanCallerAccessFileContents = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, _QWORD, GUID *, HBITMAP *))(*(_QWORD *)ppv + 40LL))(
                                                ppv,
                                                pidl,
                                                0LL,
                                                &GUID_0000000c_0000_0000_c000_000000000046,
                                                &a3->hBitmap);
                if ( CanCallerAccessFileContents >= 0 )
                  a3->tymed = 4;
              }
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                635LL,
                (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fsdata.cpp",
                (const char *)(unsigned int)v9);
            }
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvItem);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&psfRoot);
      }
      else
      {
        CanCallerAccessFileContents = -2147221400;
      }
      ReleaseStgMediumHGLOBAL(v6, &v16);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)CanCallerAccessFileContents;
}
