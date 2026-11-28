/*
 * XREFs of ?CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z @ 0x1802B7ADC
 * Callers:
 *     ?GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1802B8848 (-GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x180006AD4 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z @ 0x180006B14 (-IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x180006B38 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHBindToFolderIDListParentEx @ 0x1800523E0 (SHBindToFolderIDListParentEx.c)
 *     SHCreateItemWithParent @ 0x18007C610 (SHCreateItemWithParent.c)
 *     SHBindToObject @ 0x18007FFF0 (SHBindToObject.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1802304D4 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFSIDLData::CreateHDrop(struct IDataObject *this, struct tagSTGMEDIUM *a2, int a3)
{
  struct IDataObject *v4; // rdi
  int v5; // ebx
  const struct _IDA *v6; // r14
  const void *v7; // rcx
  SIZE_T v8; // r13
  unsigned __int64 cidl; // rcx
  unsigned __int128 v10; // rax
  SIZE_T v11; // rax
  IShellFolder *v12; // r15
  unsigned __int16 *v13; // r9
  UINT v14; // edx
  _WORD *v15; // rcx
  _WORD *v16; // rax
  const ITEMIDLIST *IDListPtr; // rax
  void *v18; // rbx
  int (__fastcall *v19)(void *, __int64, unsigned __int16 **); // rdi
  __int64 v20; // rdi
  __int64 v21; // rdi
  __int64 v22; // r12
  HBITMAP v23; // rax
  UINT v25; // [rsp+30h] [rbp-D0h]
  unsigned __int16 *v26; // [rsp+38h] [rbp-C8h]
  UINT v28; // [rsp+44h] [rbp-BCh]
  unsigned __int64 v29; // [rsp+48h] [rbp-B8h]
  __int64 v30; // [rsp+50h] [rbp-B0h]
  LPCITEMIDLIST pidl; // [rsp+60h] [rbp-A0h] BYREF
  SIZE_T v33; // [rsp+68h] [rbp-98h]
  IShellFolder *psfParent; // [rsp+70h] [rbp-90h] BYREF
  IShellFolder *psfRoot; // [rsp+78h] [rbp-88h] BYREF
  void *ppvItem; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v37; // [rsp+88h] [rbp-78h] BYREF
  __int64 v38; // [rsp+90h] [rbp-70h]
  __int64 v39; // [rsp+98h] [rbp-68h]
  struct tagSTGMEDIUM v40; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR szLongPath[264]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR pszPath[264]; // [rsp+2D0h] [rbp+1D0h] BYREF

  v4 = this;
  *(_OWORD *)&a2->tymed = 0LL;
  a2->pUnkForRelease = 0LL;
  v5 = SHGetItemArrayFromDataObj(this, &v40, (struct _IDA **)&psfRoot);
  if ( v5 >= 0 )
  {
    v6 = (const struct _IDA *)psfRoot;
    v5 = SHBindToObject(
           0LL,
           (LPCITEMIDLIST)((char *)psfRoot + HIDWORD(psfRoot->lpVtbl)),
           0LL,
           &GUID_000214e6_0000_0000_c000_000000000046,
           (void **)&psfRoot);
    if ( v5 >= 0 )
    {
      v8 = 22LL;
      v30 = 22LL;
      cidl = v6->cidl;
      v10 = v6->cidl * (unsigned __int128)0x104uLL;
      v29 = 260 * cidl;
      if ( is_mul_ok(cidl, 0x104uLL)
        && is_mul_ok(260LL * v6->cidl, (unsigned int)(DWORD2(v10) + 2))
        && (v11 = 260LL * v6->cidl * (unsigned int)(DWORD2(v10) + 2) + 22, v33 = v11, v11 >= 0x16) )
      {
        v5 = CTGlobalAllocPolicy::Alloc((void *)cidl, 64, v11, (void **)&psfParent);
        if ( v5 >= 0 )
        {
          v12 = psfParent;
          a2->hBitmap = (HBITMAP)psfParent;
          v13 = (unsigned __int16 *)&v12[2].lpVtbl + 2;
          v26 = (unsigned __int16 *)&v12[2].lpVtbl + 2;
          LODWORD(v12->lpVtbl) = 20;
          LODWORD(v12[2].lpVtbl) = 1;
          v14 = 0;
          v25 = 0;
          if ( v6->cidl )
          {
            while ( 1 )
            {
              v28 = v14 + 1;
              v15 = (_WORD *)((char *)v6 + *(&v6[1].cidl + v14));
              if ( !v15 || !*v15 )
              {
                v16 = (_WORD *)((char *)v6 + v6->aoffset[0]);
                if ( !v16 || !*v16 )
                {
                  v5 = -2147221398;
                  goto LABEL_31;
                }
              }
              IDListPtr = (const ITEMIDLIST *)IDA_GetIDListPtr(v6, v14);
              v5 = SHBindToFolderIDListParentEx(
                     psfRoot,
                     IDListPtr,
                     0LL,
                     &GUID_000214e6_0000_0000_c000_000000000046,
                     (void **)&psfParent,
                     &pidl);
              if ( v5 < 0 )
                goto LABEL_36;
              ppvItem = 0LL;
              Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvItem);
              v5 = SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem);
              if ( v5 >= 0 )
              {
                v37 = 0LL;
                v38 = 0LL;
                v39 = 0LL;
                v18 = ppvItem;
                v19 = *(int (__fastcall **)(void *, __int64, unsigned __int16 **))(*(_QWORD *)ppvItem + 40LL);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
                v38 = -1LL;
                v39 = -1LL;
                if ( v19(v18, 2147844096LL, &v37) < 0 )
                  v5 = -2147467259;
                else
                  v5 = StringCchCopyW((char *)szLongPath, 260LL, (char *)v37);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
                v4 = this;
              }
              ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
              Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvItem);
              if ( v5 < 0 )
              {
LABEL_36:
                v13 = v26;
                goto LABEL_37;
              }
              if ( a3 )
              {
                if ( LOBYTE(v4[4].lpVtbl)
                  && ((int)StringCchCopyW((char *)pszPath, 260LL, (char *)szLongPath) < 0
                   || PathCchStripToRoot(pszPath, 0x104uLL) < 0
                   || GetDriveTypeW(pszPath) != 3) )
                {
                  v5 = -2147221404;
                  goto LABEL_31;
                }
                GetShortPathNameW(szLongPath, szLongPath, 0x104u);
              }
              v20 = -1LL;
              do
                ++v20;
              while ( szLongPath[v20] );
              v21 = v20 + 1;
              v22 = 2 * v21;
              v13 = v26;
              if ( &v26[v21] > (unsigned __int16 *)((char *)a2->hBitmap + v33) )
                break;
              StringCchCopyW((char *)v26, v29, (char *)szLongPath);
              v13 = &v26[v21];
              v26 = v13;
              v8 = v22 + v30;
              v30 += v22;
              v29 -= v21;
              v14 = v28;
              v25 = v28;
              if ( v28 >= v6->cidl )
                goto LABEL_37;
              v4 = this;
            }
            if ( !v25 )
              v5 = -2147024785;
            v8 = v30;
          }
LABEL_37:
          if ( v5 < 0 )
          {
LABEL_31:
            GlobalFree(a2->hBitmap);
            a2->hBitmap = 0LL;
          }
          else
          {
            *v13 = 0;
            v23 = (HBITMAP)GlobalReAlloc(v12, v8, 2u);
            a2->hBitmap = v23;
            if ( !v23 )
              a2->hBitmap = (HBITMAP)v12;
            a2->tymed = 1;
          }
        }
      }
      else
      {
        v5 = -2147024362;
      }
      ((void (__fastcall *)(IShellFolder *))psfRoot->lpVtbl->Release)(psfRoot);
    }
    ReleaseStgMediumHGLOBAL(v7, &v40);
  }
  return (unsigned int)v5;
}
