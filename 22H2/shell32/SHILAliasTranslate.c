/*
 * XREFs of SHILAliasTranslate @ 0x180066570
 * Callers:
 *     SHLogILFromFSIL @ 0x180066510 (SHLogILFromFSIL.c)
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800E615C (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?TranslateCloneOrDefault@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAU1@@Z @ 0x1802A8CDC (-TranslateCloneOrDefault@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAU1@@Z.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803E1A28 (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ILClone @ 0x18007C7E0 (ILClone.c)
 *     ILCombine @ 0x18007C8E0 (ILCombine.c)
 *     SHCreateItemFromIDList @ 0x18007D360 (SHCreateItemFromIDList.c)
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x180080C10 (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800BB018 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     atexit @ 0x1801145EC (atexit.c)
 *     _Init_thread_footer @ 0x180114878 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1801148E0 (_Init_thread_header.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ??$make_unique_failfast@VRegistryBasedIdListAliasTranslator@@$$V@wil@@YA?AV?$unique_ptr@VRegistryBasedIdListAliasTranslator@@U?$default_delete@VRegistryBasedIdListAliasTranslator@@@wistd@@@wistd@@XZ @ 0x18012A028 (--$make_unique_failfast@VRegistryBasedIdListAliasTranslator@@$$V@wil@@YA-AV-$unique_ptr@VRegistr.c)
 *     ?TryTranslate@RegistryBasedIdListAliasTranslator@@QEAA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18012A5AC (-TryTranslate@RegistryBasedIdListAliasTranslator@@QEAA-AV-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$.c)
 *     memcmp_0 @ 0x18015145B (memcmp_0.c)
 *     memcpy_0 @ 0x180151467 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_ptr@UAssociationElement@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1801FE128 (--1-$unique_ptr@UAssociationElement@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@.c)
 *     ?GetBaseKnownFolderId@@YA?AU_GUID@@AEBU1@@Z @ 0x180231BAC (-GetBaseKnownFolderId@@YA-AU_GUID@@AEBU1@@Z.c)
 *     IsIDListInNameSpace @ 0x18023BD88 (IsIDListInNameSpace.c)
 *     ??$_BindCtx_SetValue@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@@Z @ 0x1802CE478 (--$_BindCtx_SetValue@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@@Z.c)
 *     BindCtx_AddObjectParam_7 @ 0x1802CE55C (BindCtx_AddObjectParam_7.c)
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z @ 0x1802CE6C8 (-ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SHILAliasTranslate(ITEMIDLIST *a1, __int64 a2, int a3, LPITEMIDLIST *a4)
{
  LPITEMIDLIST *v4; // rdi
  const ITEMIDLIST *v5; // r14
  unsigned int v6; // esi
  int v7; // ebx
  unsigned int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // r13
  unsigned __int16 *v11; // r12
  const ITEMIDLIST *v12; // rdi
  unsigned __int16 *v13; // rcx
  __int64 v14; // rax
  __int64 cb; // rdx
  size_t v16; // rbx
  char *v17; // r15
  size_t v18; // r14
  int v19; // ebx
  __int64 v20; // r14
  __int64 v21; // rbx
  unsigned __int16 *v22; // rcx
  int v23; // r11d
  unsigned int v24; // r10d
  __int64 v25; // rdx
  unsigned __int16 *v26; // rcx
  int v27; // r8d
  __int64 v28; // r9
  __int64 v29; // rdx
  __int64 v30; // rcx
  LPITEMIDLIST v31; // rax
  ITEMIDLIST *v32; // rcx
  _WORD *v33; // rbx
  int v34; // eax
  int v35; // ebx
  LPCITEMIDLIST v36; // rbx
  int v37; // eax
  int v38; // ebx
  __int64 v39; // r8
  int v40; // edi
  const ITEMIDLIST *v41; // r14
  unsigned __int16 *v42; // rcx
  int v43; // edx
  __int64 v44; // rax
  int v45; // eax
  const struct _WIN32_FIND_DATAW *v46; // rbx
  __int64 v47; // rdx
  void *v48; // rbx
  int v49; // eax
  LPCITEMIDLIST v50; // r12
  LPITEMIDLIST v51; // r15
  int v52; // r8d
  LPCITEMIDLIST v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r13
  unsigned __int16 *v56; // rdx
  unsigned int v57; // r14d
  __int64 v58; // rcx
  ITEMIDLIST *v59; // rax
  struct IBindCtx *v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rcx
  ITEMIDLIST *v63; // rcx
  void *v64; // rcx
  bool v65; // zf
  LPITEMIDLIST v66; // rax
  ITEMIDLIST **v67; // rax
  ITEMIDLIST *v68; // rcx
  int v70; // eax
  __int64 v71; // [rsp+20h] [rbp-E0h]
  bool v72; // [rsp+40h] [rbp-C0h] BYREF
  void *Src; // [rsp+48h] [rbp-B8h]
  LPITEMIDLIST *v74; // [rsp+50h] [rbp-B0h]
  int v75; // [rsp+58h] [rbp-A8h]
  int v76; // [rsp+5Ch] [rbp-A4h]
  __int64 v77; // [rsp+60h] [rbp-A0h]
  GUID v78; // [rsp+70h] [rbp-90h] BYREF
  struct _GUID v79; // [rsp+80h] [rbp-80h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+90h] [rbp-70h] BYREF
  __int64 v81; // [rsp+98h] [rbp-68h] BYREF
  __int64 v82; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v83; // [rsp+A8h] [rbp-58h] BYREF
  LPMALLOC ppMalloc; // [rsp+B0h] [rbp-50h] BYREF
  int v85; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v86; // [rsp+C0h] [rbp-40h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+C8h] [rbp-38h] BYREF
  void *ppv; // [rsp+D0h] [rbp-30h] BYREF
  struct IBindCtx *v89; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v90; // [rsp+E0h] [rbp-20h] BYREF
  void *Buf2; // [rsp+E8h] [rbp-18h] BYREF
  int v92; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v93; // [rsp+F8h] [rbp-8h] BYREF
  struct _GUID v94; // [rsp+100h] [rbp+0h] BYREF
  _DWORD v95[148]; // [rsp+110h] [rbp+10h] BYREF

  v4 = a4;
  v74 = a4;
  v76 = a3;
  v5 = a1;
  Src = a1;
  v6 = 0;
  *a4 = 0LL;
  v7 = 1;
  v85 = 1;
  v8 = 0;
  v75 = 0;
  v9 = 0LL;
  v77 = 0LL;
  while ( v8 < 0xA )
  {
    Buf2 = 0LL;
    v10 = 32 * v9;
    if ( (a3 & *((_DWORD *)&unk_1806FD120 + 8 * v9 + 1)) == 0
      || (unsigned int)SHGetKnownFolderIDList_Internal(
                         *(_QWORD *)((char *)&unk_1806FD120 + v10 + 16),
                         20736LL,
                         0LL,
                         &Buf2) )
    {
      goto LABEL_119;
    }
    v11 = (unsigned __int16 *)Buf2;
    if ( Buf2 && v5 )
    {
      v12 = v5;
      v13 = (unsigned __int16 *)Buf2;
      while ( v13 )
      {
        v14 = *v13;
        if ( !(_WORD)v14 )
          break;
        if ( !v12 || (cb = v12->mkid.cb, !(_WORD)cb) )
        {
          pidl2 = 0LL;
          goto LABEL_118;
        }
        v13 = (unsigned __int16 *)((char *)v13 + v14);
        v12 = (const ITEMIDLIST *)((char *)v12 + cb);
      }
      v16 = (unsigned int)((_DWORD)v12 - (_DWORD)v5);
      if ( (int)v16 + 2 >= (unsigned int)v16 )
      {
        v17 = (char *)CoTaskMemAlloc((unsigned int)(v16 + 2));
        if ( v17 )
        {
          v18 = 0LL;
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            v18 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v17);
            ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
          }
          memset_0(v17, 0, v18);
          memcpy_0(v17, Src, v16);
          *(_WORD *)&v17[v16] = 0;
          v86 = 0LL;
          v19 = STORAGE_SHGetDesktopFolderWorker(&v86);
          v20 = v86;
          if ( v19 >= 0 )
          {
            v21 = 0x10000000LL;
            if ( v17 == (char *)v11 )
            {
              v19 = 0;
            }
            else
            {
              v22 = (unsigned __int16 *)v17;
              v23 = 0;
              v24 = 2;
              do
              {
                v25 = *v22;
                if ( !(_WORD)v25 )
                  break;
                v24 += v25;
                ++v23;
                v22 = (unsigned __int16 *)((char *)v22 + v25);
              }
              while ( v22 );
              v26 = v11;
              v27 = 0;
              v28 = 2LL;
              do
              {
                v29 = *v26;
                if ( !(_WORD)v29 )
                  break;
                v28 = (unsigned int)(v29 + v28);
                ++v27;
                v26 = (unsigned __int16 *)((char *)v26 + v29);
              }
              while ( v26 );
              if ( v23 == v27 && v24 == (_DWORD)v28 && !memcmp_0(v17, v11, v24) )
              {
                v19 = 0;
              }
              else
              {
                if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *, __int64))v20)(
                       v20,
                       &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                       &v83,
                       v28) < 0 )
                  v21 = 0LL;
                else
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v83 + 16LL))(v83);
                v19 = (*(__int64 (__fastcall **)(__int64, __int64, char *, unsigned __int16 *))(*(_QWORD *)v20 + 56LL))(
                        v20,
                        v21,
                        v17,
                        v11);
                v20 = v86;
              }
            }
          }
          if ( v20 )
          {
            v86 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
          }
          CoTaskMemFree(v17);
          if ( !v19 )
          {
            v7 = v85;
            goto LABEL_41;
          }
        }
      }
      v7 = v85;
    }
    v12 = 0LL;
LABEL_41:
    pidl2 = v12;
    if ( !v12 )
      goto LABEL_117;
    v94 = *(struct _GUID *)*(_QWORD *)((char *)&unk_1806FD120 + v10 + 24);
    if ( (*((_BYTE *)&unk_1806FD120 + v10) & 4) != 0 )
    {
      v93 = 0LL;
      if ( (int)CKnownFoldersFilter::ShouldShowKnownFolder((CKnownFoldersFilter *)&v93, &v94, &v72) >= 0 && !v72 )
        v94 = *GetBaseKnownFolderId(&v79, &v94);
      v30 = v93;
      if ( v93 )
      {
        v93 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
      }
      v12 = pidl2;
    }
    if ( v12 && v12->mkid.cb )
    {
      pidl1 = 0LL;
      if ( (*((_BYTE *)&unk_1806FD120 + v10) & 2) == 0 )
      {
        if ( !(unsigned int)SHGetKnownFolderIDList_Internal(&v94, 2147500032LL, 0LL, &pidl1) )
        {
          v33 = Buf2;
          v90 = 0LL;
          if ( (int)CDesktopFolder_CreateInstanceWithBindContext(
                      0LL,
                      0LL,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v81) >= 0 )
          {
            if ( v33 && *v33 )
              v34 = (*(__int64 (__fastcall **)(__int64, _WORD *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v81 + 40LL))(
                      v81,
                      v33,
                      0LL,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v90);
            else
              v34 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v81)(
                      v81,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v90);
            v35 = v34;
            if ( v34 >= 0 && !v90 )
              v35 = -2147467259;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v81 + 16LL))(v81);
            if ( v35 >= 0 )
            {
              v36 = pidl1;
              v86 = 0LL;
              if ( (int)CDesktopFolder_CreateInstanceWithBindContext(
                          0LL,
                          0LL,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          &v82) >= 0 )
              {
                if ( v36 && v36->mkid.cb )
                  v37 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST, _QWORD, GUID *, __int64 *))(*(_QWORD *)v82 + 40LL))(
                          v82,
                          v36,
                          0LL,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          &v86);
                else
                  v37 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v82)(
                          v82,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          &v86);
                v38 = v37;
                if ( v37 >= 0 && !v86 )
                  v38 = -2147467259;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v82 + 16LL))(v82);
                if ( v38 >= 0 )
                {
                  v40 = 0;
                  v89 = 0LL;
                  if ( (*((_BYTE *)&unk_1806FD120 + v10 + 4) & 0x10) != 0 )
                  {
                    v85 = 1107296256;
                    v41 = (const ITEMIDLIST *)Src;
                    v42 = (unsigned __int16 *)Src;
                    v43 = 0;
                    if ( Src )
                    {
                      do
                      {
                        v44 = *v42;
                        if ( !(_WORD)v44 )
                          break;
                        ++v43;
                        v42 = (unsigned __int16 *)((char *)v42 + v44);
                      }
                      while ( v42 );
                      if ( v43 == 2 && (unsigned int)IsIDListInNameSpace(Src) )
                        v85 |= 0x1000000u;
                    }
                    v45 = (*(__int64 (__fastcall **)(__int64, __int64, LPCITEMIDLIST *, int *))(*(_QWORD *)v90 + 72LL))(
                            v90,
                            1LL,
                            &pidl2,
                            &v85);
                    v40 = v45;
                    if ( v45 == -2147024881 )
                      goto LABEL_86;
                    if ( v45 >= 0 )
                    {
                      if ( (v85 & 0x42000000) != 0x42000000 )
                      {
                        v40 = -2147467259;
                        goto LABEL_93;
                      }
LABEL_86:
                      v46 = 0LL;
                      memset_0(v95, 0, sizeof(v95));
                      ppv = 0LL;
                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
                      if ( SHCreateItemFromIDList(v41, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) >= 0
                        && (*(int (__fastcall **)(void *, const PROPERTYKEY *, int *))(*(_QWORD *)ppv + 144LL))(
                             ppv,
                             &PKEY_FileAttributes,
                             &v92) >= 0 )
                      {
                        v95[0] = v92;
                        v46 = (const struct _WIN32_FIND_DATAW *)v95;
                      }
                      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v89);
                      v40 = _CreateFileSysBindCtx(0LL, v46, &v89);
                      if ( v40 >= 0 )
                      {
                        v40 = BindCtx_AddObjectParam_7(v89);
                        if ( v40 >= 0 )
                        {
                          v78 = CLSID_RemovableDrivesFolder;
                          v40 = _BindCtx_SetValue<_GUID>(v89, v47, &v78);
                        }
                      }
                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
                    }
                  }
LABEL_93:
                  v48 = 0LL;
                  ppv = 0LL;
                  if ( v40 >= 0 )
                  {
                    LODWORD(v71) = 1;
                    v49 = ReparseRelativeIDListInternal(v90, pidl2, v39, v86, v71, v89, &ppv);
                    v48 = ppv;
                    if ( v49 >= 0 )
                    {
                      v50 = pidl1;
                      if ( pidl1 )
                      {
                        if ( ppv )
                        {
                          v52 = 2;
                          v53 = pidl1;
                          do
                          {
                            v54 = v53->mkid.cb;
                            if ( !(_WORD)v54 )
                              break;
                            v52 += v54;
                            v53 = (LPCITEMIDLIST)((char *)v53 + v54);
                          }
                          while ( v53 );
                          v55 = (unsigned int)(v52 - 2);
                          v56 = (unsigned __int16 *)ppv;
                          v57 = 2;
                          do
                          {
                            v58 = *v56;
                            if ( !(_WORD)v58 )
                              break;
                            v57 += v58;
                            v56 = (unsigned __int16 *)((char *)v56 + v58);
                          }
                          while ( v56 );
                          v59 = (ITEMIDLIST *)CoTaskMemAlloc(v57 + (unsigned int)v55);
                          v51 = v59;
                          if ( v59 )
                          {
                            memset_0(v59, 0, v57 + (unsigned int)v55);
                            memcpy_0(v51, v50, (unsigned int)v55);
                            memcpy_0((char *)v51 + v55, v48, v57);
                          }
                        }
                        else
                        {
                          v51 = ILClone(pidl1);
                        }
                      }
                      else if ( ppv )
                      {
                        v51 = ILClone((LPCITEMIDLIST)ppv);
                      }
                      else
                      {
                        v51 = 0LL;
                      }
                      *v74 = v51;
                    }
                  }
                  CoTaskMemFree(v48);
                  v60 = v89;
                  if ( v89 )
                  {
                    v89 = 0LL;
                    ((void (__fastcall *)(struct IBindCtx *))v60->lpVtbl->Release)(v60);
                  }
                }
              }
              v61 = v86;
              if ( v86 )
              {
                v86 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
              }
            }
          }
          v7 = 0;
          v85 = 0;
          v62 = v90;
          if ( v90 )
          {
            v90 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
          }
        }
        v63 = (ITEMIDLIST *)pidl1;
        pidl1 = 0LL;
        CoTaskMemFree(v63);
LABEL_117:
        v5 = (const ITEMIDLIST *)Src;
LABEL_118:
        v4 = v74;
        goto LABEL_119;
      }
      if ( (unsigned int)SHGetKnownFolderIDList_Internal(&v94, 2147500032LL, 0LL, &pidl1) )
      {
        v4 = v74;
      }
      else
      {
        v31 = ILCombine(pidl1, pidl2);
        v4 = v74;
        *v74 = v31;
        v7 = 0;
        v85 = 0;
      }
      v32 = (ITEMIDLIST *)pidl1;
      pidl1 = 0LL;
      CoTaskMemFree(v32);
      v5 = (const ITEMIDLIST *)Src;
    }
    else
    {
      v4 = v74;
      if ( *((_BYTE *)&unk_1806FD120 + v10 + 8) )
      {
        v70 = SHGetKnownFolderIDList_Internal(&v94, 2147500032LL, 0LL, v74);
        v5 = (const ITEMIDLIST *)Src;
        if ( !v70 )
        {
          v85 = 0;
          v7 = 0;
        }
      }
      else
      {
        v85 = 0;
        v7 = 0;
        v5 = (const ITEMIDLIST *)Src;
      }
    }
LABEL_119:
    v64 = Buf2;
    Buf2 = 0LL;
    CoTaskMemFree(v64);
    v8 = ++v75;
    v9 = ++v77;
    a3 = v76;
    if ( !v7 )
      break;
  }
  v65 = *v4 == 0LL;
  if ( !*v4 )
  {
    v66 = 0LL;
    if ( v5 )
    {
      if ( dword_180703218 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                       + 4LL) )
      {
        Init_thread_header(&dword_180703218);
        if ( dword_180703218 == -1 )
        {
          wil::make_unique_failfast<RegistryBasedIdListAliasTranslator,>();
          atexit(SHILAliasTranslate_::_79_::_dynamic_atexit_destructor_for__s_AliasTranslator__);
          Init_thread_footer(&dword_180703218);
        }
      }
      v67 = (ITEMIDLIST **)RegistryBasedIdListAliasTranslator::TryTranslate(qword_180703220, &v83, v5);
      v68 = *v67;
      *v67 = 0LL;
      *v4 = v68;
      wistd::unique_ptr<AssociationElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<AssociationElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v83);
      v66 = *v4;
    }
    v65 = v66 == 0LL;
  }
  if ( v65 )
    return (unsigned int)-2147467259;
  return v6;
}
