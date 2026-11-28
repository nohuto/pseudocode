/*
 * XREFs of ?CreateHDrop@CFSIDLData@@QAEJPAUtagSTGMEDIUM@@H@Z @ 0x69AC69EA
 * Callers:
 *     ?GetHDrop@CFSIDLData@@QAEJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69AC75A4 (-GetHDrop@CFSIDLData@@QAEJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x69904321 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?_InitClipboardFormats@@YGXXZ @ 0x699608BB (-_InitClipboardFormats@@YGXXZ.c)
 *     ?SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z @ 0x69960933 (-SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z @ 0x699609C9 (-ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IDA_GetChildIDListPtr@@YGPBU_ITEMID_CHILD@@PBU_IDA@@I@Z @ 0x69A2A072 (-IDA_GetChildIDListPtr@@YGPBU_ITEMID_CHILD@@PBU_IDA@@I@Z.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69A5C894 (-Alloc@CTGlobalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 */

int __thiscall CFSIDLData::CreateHDrop(CFSIDLData *this, struct tagSTGMEDIUM *a2, int a3)
{
  int v4; // edi
  unsigned int *v5; // esi
  int v6; // ecx
  unsigned __int64 v7; // rax
  HBITMAP v8; // eax
  unsigned int v9; // ecx
  _DWORD *v10; // eax
  _WORD *v11; // eax
  _WORD *v12; // eax
  const ITEMIDLIST *ChildIDListPtr; // eax
  void *v14; // esi
  int (__thiscall *v15)(_DWORD, void *, int, unsigned __int16 **); // edi
  unsigned int v16; // esi
  char *v17; // eax
  int v18; // eax
  int v19; // edx
  HBITMAP v21; // eax
  size_t v22; // [esp-4h] [ebp-480h]
  struct tagSTGMEDIUM *v23; // [esp+0h] [ebp-47Ch]
  unsigned int v24; // [esp+0h] [ebp-47Ch]
  unsigned int v25; // [esp+0h] [ebp-47Ch]
  unsigned int v26; // [esp+0h] [ebp-47Ch]
  struct _IDA **v27; // [esp+4h] [ebp-478h]
  unsigned int *v28; // [esp+4h] [ebp-478h]
  void **v29; // [esp+4h] [ebp-478h]
  const unsigned __int16 *v30; // [esp+4h] [ebp-478h]
  LPCITEMIDLIST ppidlLast; // [esp+14h] [ebp-468h] BYREF
  unsigned __int16 v33[2]; // [esp+18h] [ebp-464h] BYREF
  void *v34; // [esp+1Ch] [ebp-460h] BYREF
  unsigned int v35; // [esp+20h] [ebp-45Ch]
  unsigned int v36; // [esp+24h] [ebp-458h]
  char *v37; // [esp+28h] [ebp-454h]
  unsigned int v38; // [esp+2Ch] [ebp-450h] BYREF
  int dwBytes; // [esp+30h] [ebp-44Ch]
  HBITMAP dwBytes_4; // [esp+34h] [ebp-448h] BYREF
  void *ppv; // [esp+38h] [ebp-444h] BYREF
  IShellFolder *psfParent; // [esp+3Ch] [ebp-440h] BYREF
  STGMEDIUM v43; // [esp+40h] [ebp-43Ch] BYREF
  unsigned __int16 *v44; // [esp+4Ch] [ebp-430h] BYREF
  int v45; // [esp+50h] [ebp-42Ch]
  int v46; // [esp+54h] [ebp-428h]
  void *ppvItem; // [esp+58h] [ebp-424h] BYREF
  WCHAR pszPath[260]; // [esp+5Ch] [ebp-420h] BYREF
  WCHAR szLongPath[266]; // [esp+264h] [ebp-218h] BYREF
  int v50; // [esp+478h] [ebp-4h]

  a2->tymed = 0;
  a2->hBitmap = 0;
  a2->pUnkForRelease = 0;
  _InitClipboardFormats();
  v4 = SHGetItemArrayFromDataObjEx(this, &v43, v33, v23, v27);
  if ( v4 >= 0 )
  {
    v5 = *(unsigned int **)v33;
    v4 = SHBindToObject(
           0,
           (LPCITEMIDLIST)(*(_DWORD *)v33 + *(_DWORD *)(*(_DWORD *)v33 + 4)),
           0,
           &_GUID_000214e6_0000_0000_c000_000000000046,
           &ppv);
    if ( v4 >= 0 )
    {
      v7 = 260LL * *v5;
      dwBytes = 22;
      v4 = ULongLongToULong(v7, &v38);
      if ( v4 >= 0 )
      {
        v36 = v38;
        v4 = ULongLongToULong(2LL * v38, &v38);
        if ( v4 >= 0 )
        {
          v4 = SizeTAdd(v38, 0x16u, (int *)&v34, v24, v28);
          if ( v4 >= 0 )
          {
            v4 = CTGlobalAllocPolicy::Alloc(64, v34, &dwBytes_4, v25, v29);
            if ( v4 >= 0 )
            {
              v8 = dwBytes_4;
              a2->hBitmap = dwBytes_4;
              *(_DWORD *)v8 = 20;
              v37 = (char *)(v8 + 5);
              v9 = 0;
              *((_DWORD *)v8 + 4) = 1;
              v35 = 0;
              if ( *v5 )
              {
                v10 = v5 + 2;
                v38 = (unsigned int)(v5 + 2);
                while ( 1 )
                {
                  v11 = (_WORD *)((char *)v5 + *v10);
                  if ( !v11 || !*v11 )
                  {
                    v12 = (_WORD *)((char *)v5 + v5[1]);
                    if ( !v12 || !*v12 )
                    {
                      v4 = -2147221398;
                      goto LABEL_30;
                    }
                  }
                  ChildIDListPtr = (const ITEMIDLIST *)IDA_GetChildIDListPtr(v5, v9);
                  v4 = SHBindToFolderIDListParentEx(
                         (IShellFolder *)ppv,
                         ChildIDListPtr,
                         0,
                         &_GUID_000214e6_0000_0000_c000_000000000046,
                         (void **)&psfParent,
                         &ppidlLast);
                  if ( v4 < 0 )
                    goto LABEL_37;
                  ppvItem = 0;
                  v50 = 0;
                  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppvItem);
                  v4 = SHCreateItemWithParent(
                         0,
                         psfParent,
                         ppidlLast,
                         &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         &ppvItem);
                  if ( v4 >= 0 )
                  {
                    v44 = 0;
                    v45 = 0;
                    v46 = 0;
                    LOBYTE(v50) = 1;
                    v14 = ppvItem;
                    v15 = *(int (__thiscall **)(_DWORD, void *, int, unsigned __int16 **))(*(_DWORD *)ppvItem + 20);
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v44);
                    v45 = -1;
                    v46 = -1;
                    if ( v15(v15, v14, -2147123200, &v44) < 0 )
                      v4 = -2147467259;
                    else
                      v4 = StringCchCopyW(260, (char *)szLongPath, v44, v26, v30);
                    LOBYTE(v50) = 2;
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v44);
                    LOBYTE(v50) = 0;
                  }
                  ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), IShellFolder *))psfParent->lpVtbl->Release)(
                    psfParent->lpVtbl->Release,
                    psfParent);
                  v50 = -1;
                  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppvItem);
                  if ( v4 < 0 )
                  {
LABEL_37:
                    v8 = dwBytes_4;
                    v19 = dwBytes;
                    goto LABEL_40;
                  }
                  if ( a3 )
                  {
                    if ( *((_BYTE *)this + 16) )
                    {
                      if ( StringCchCopyW(260, (char *)pszPath, szLongPath, v26, v30) < 0
                        || (LODWORD(v22) = 260, PathCchStripToRoot(pszPath, v22) < 0)
                        || GetDriveTypeW(pszPath) != 3 )
                      {
                        v4 = -2147221404;
                        goto LABEL_30;
                      }
                    }
                    GetShortPathNameW(szLongPath, szLongPath, 0x104u);
                  }
                  v16 = wcslen(szLongPath) + 1;
                  v17 = (char *)v34 + (unsigned int)a2->hBitmap;
                  ppvItem = &v37[2 * v16];
                  if ( ppvItem > v17 )
                    break;
                  StringCchCopyW(v36, v37, szLongPath, v26, v30);
                  v36 -= v16;
                  v37 = (char *)ppvItem;
                  v18 = 2 * v16;
                  v5 = *(unsigned int **)v33;
                  v19 = v18 + dwBytes;
                  v9 = v35 + 1;
                  v10 = (_DWORD *)(v38 + 4);
                  dwBytes = v19;
                  v35 = v9;
                  v38 += 4;
                  if ( v9 >= **(_DWORD **)v33 )
                  {
                    v8 = dwBytes_4;
                    goto LABEL_40;
                  }
                }
                v8 = dwBytes_4;
                v19 = dwBytes;
                if ( !v35 )
                  v4 = -2147024785;
              }
              else
              {
                v19 = 22;
              }
LABEL_40:
              if ( v4 < 0 )
              {
LABEL_30:
                GlobalFree(a2->hBitmap);
                a2->hBitmap = 0;
              }
              else
              {
                *(_WORD *)v37 = 0;
                v21 = (HBITMAP)GlobalReAlloc(v8, (unsigned int)v19 | 0x200000000LL, v26);
                a2->hBitmap = v21;
                if ( !v21 )
                  a2->hBitmap = dwBytes_4;
                a2->tymed = 1;
              }
            }
          }
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    ReleaseStgMediumHGLOBAL(v6, &v43);
  }
  return v4;
}
