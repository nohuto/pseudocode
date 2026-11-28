/*
 * XREFs of ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18000AEC0
 * Callers:
 *     ?IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18000ADF0 (-IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1800C3680 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 *     ?GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180495150 (-GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180495200 (-GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180496238 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180497590 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z @ 0x180497E80 (-PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z.c)
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x180498D00 (-Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18000B890 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QEAAX_.c)
 *     ?EnumAllObjects@CPinnedList@@QEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x18000BBC8 (-EnumAllObjects@CPinnedList@@QEAAJPEAPEAUIEnumFullIDList@@@Z.c)
 *     _GetAppIDFromIDList @ 0x18000CDEC (_GetAppIDFromIDList.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031B08 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     PathComparePaths @ 0x18003BF90 (PathComparePaths.c)
 *     ILFindLastID @ 0x18007C7B0 (ILFindLastID.c)
 *     SHGetPathFromIDListAlloc @ 0x1800817C0 (SHGetPathFromIDListAlloc.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800AE6A0 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800B1E10 (DSA_Create.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800B5E78 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800B5ED4 (-ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800B5F2C (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     DSA_DeleteItem @ 0x1800B7FC0 (DSA_DeleteItem.c)
 *     SHGetPathFromIDListEx @ 0x1800BC420 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     memcmp_0 @ 0x18015145B (memcmp_0.c)
 *     memcpy_0 @ 0x180151467 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     SHRemoveLocalizedName @ 0x18024F960 (SHRemoveLocalizedName.c)
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x18049A988 (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall CPinList::Load(CPinList *this, struct CPinnedList *a2)
{
  CPinList *v3; // r13
  HDSA v4; // rax
  __int64 v5; // rdx
  int result; // eax
  size_t v7; // rsi
  __int64 v8; // rdx
  LPCITEMIDLIST v9; // r12
  __int64 v10; // rdx
  const struct _ITEMIDLIST_ABSOLUTE **v11; // r15
  int v12; // ecx
  int v13; // r14d
  const void **ItemPtr; // r15
  LPCITEMIDLIST v15; // rsi
  int v16; // ebx
  __int64 v17; // rdi
  __int64 v18; // rbx
  unsigned __int16 *p_cb; // rcx
  int v20; // r11d
  unsigned int v21; // r10d
  __int64 v22; // rdx
  unsigned __int16 *v23; // rcx
  int v24; // r9d
  int v25; // r8d
  __int64 v26; // rdx
  struct _ITEMIDLIST_RELATIVE *v27; // rcx
  int v28; // ebx
  void *v29; // rcx
  BOOL v30; // ebx
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  const struct _HIDDENITEMID *HiddenID; // rax
  unsigned __int16 *v33; // r10
  const struct _ITEMIDLIST_RELATIVE *v34; // r10
  const void *v35; // rdi
  size_t v36; // rsi
  const WCHAR *v37; // rbx
  size_t v38; // r14
  unsigned __int64 v39; // rdx
  WCHAR *v40; // r12
  size_t v41; // rbx
  int v42; // ecx
  int j; // r15d
  const struct _ITEMIDLIST_ABSOLUTE **v44; // r13
  const struct _ITEMIDLIST_ABSOLUTE *v45; // rcx
  const struct _ITEMIDLIST_ABSOLUTE *v46; // r9
  const struct _HIDDENITEMID *v47; // r8
  const struct _ITEMIDLIST_RELATIVE *v48; // r11
  __int64 v49; // r10
  unsigned int v50; // ecx
  const void *v51; // rsi
  SIZE_T v52; // r14
  void *v53; // rdi
  BOOL v54; // ebx
  LPVOID v55; // rcx
  void *v56; // rbx
  unsigned __int16 *v57; // rdx
  unsigned int v58; // r8d
  __int64 v59; // rcx
  size_t v60; // rdi
  __int64 v61; // r8
  WCHAR *v62; // rax
  signed __int64 v63; // r9
  int v64; // ebx
  __int64 v65; // rax
  int k; // ebx
  struct _DSA *v67; // rcx
  int v68; // eax
  _DWORD *v69; // rdi
  int m; // ebx
  int v71; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v72; // rbx
  CPinList *v73; // rcx
  struct _DSA *v74; // rcx
  int v75; // eax
  _DWORD *v76; // rax
  int i; // [rsp+30h] [rbp-D0h]
  int v78; // [rsp+34h] [rbp-CCh]
  const void **v79; // [rsp+38h] [rbp-C8h]
  const struct _ITEMIDLIST_ABSOLUTE **v80; // [rsp+38h] [rbp-C8h]
  LPCITEMIDLIST v83; // [rsp+50h] [rbp-B0h]
  LPCWCH lpString2; // [rsp+58h] [rbp-A8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+60h] [rbp-A0h] BYREF
  LPMALLOC ppMalloc; // [rsp+68h] [rbp-98h] BYREF
  LPMALLOC v87; // [rsp+70h] [rbp-90h] BYREF
  LPMALLOC v88; // [rsp+78h] [rbp-88h] BYREF
  struct IEnumFullIDList *v89; // [rsp+80h] [rbp-80h] BYREF
  __int64 v90; // [rsp+88h] [rbp-78h] BYREF
  LPVOID pitem; // [rsp+90h] [rbp-70h] BYREF
  __int128 v92; // [rsp+98h] [rbp-68h]
  __int64 v93; // [rsp+A8h] [rbp-58h]
  LPVOID ppv; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v95; // [rsp+B8h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+C0h] [rbp-40h]
  WCHAR FileName[264]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR String2[264]; // [rsp+2E0h] [rbp+1E0h] BYREF
  WCHAR pszPath[264]; // [rsp+4F0h] [rbp+3F0h] BYREF

  v3 = this;
  v4 = g_pfn_DSA_Create(32, 4);
  *(_QWORD *)v3 = v4;
  if ( !v4 )
    return -2147024882;
  LOBYTE(v5) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
    v5);
  result = CPinnedList::EnumAllObjects(a2, &v89);
  v78 = result;
  if ( result >= 0 )
  {
    v7 = 0LL;
    i = result;
    while ( 1 )
    {
      if ( ((unsigned int (__fastcall *)(struct IEnumFullIDList *, __int64, LPCITEMIDLIST *, _QWORD))v89->lpVtbl->Next)(
             v89,
             1LL,
             &pidl,
             0LL) )
      {
        v64 = v78;
        goto LABEL_95;
      }
      v9 = pidl;
      v83 = pidl;
      LOBYTE(v8) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
        v8);
      v11 = 0LL;
      v79 = 0LL;
      if ( *(_QWORD *)v3 )
        v12 = **(_DWORD **)v3;
      else
        v12 = 0;
      v13 = v12 - 1;
      if ( v12 - 1 >= 0 )
      {
        while ( 1 )
        {
          ItemPtr = (const void **)g_pfn_DSA_GetItemPtr(*(HDSA *)v3, v13);
          v15 = (LPCITEMIDLIST)*ItemPtr;
          v95 = 0LL;
          v16 = STORAGE_SHGetDesktopFolderWorker(&v95);
          v17 = v95;
          if ( v16 < 0 )
            goto LABEL_23;
          v18 = 0x10000000LL;
          if ( v15 == v9 )
          {
            v7 = 0LL;
            v16 = 0;
          }
          else
          {
            p_cb = &v15->mkid.cb;
            v20 = 0;
            v21 = 0;
            if ( v15 )
            {
              v21 = 2;
              do
              {
                v22 = *p_cb;
                if ( !(_WORD)v22 )
                  break;
                v21 += v22;
                ++v20;
                p_cb = (unsigned __int16 *)((char *)p_cb + v22);
              }
              while ( p_cb );
            }
            v23 = &v9->mkid.cb;
            v24 = 0;
            v25 = 0;
            if ( v9 )
            {
              v25 = 2;
              do
              {
                v26 = *v23;
                if ( !(_WORD)v26 )
                  break;
                v25 += v26;
                ++v24;
                v23 = (unsigned __int16 *)((char *)v23 + v26);
              }
              while ( v23 );
            }
            if ( v20 != v24 || v21 != v25 || memcmp_0(v15, v9, v21) )
            {
              if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v17)(
                     v17,
                     &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                     &v90) < 0 )
                v18 = 0LL;
              else
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v90 + 16LL))(v90);
              v16 = (*(__int64 (__fastcall **)(__int64, __int64, LPCITEMIDLIST, LPCITEMIDLIST))(*(_QWORD *)v17 + 56LL))(
                      v17,
                      v18,
                      v15,
                      v9);
              v17 = v95;
LABEL_23:
              v7 = 0LL;
              goto LABEL_24;
            }
            v7 = 0LL;
            v16 = 0;
          }
LABEL_24:
          if ( v17 )
          {
            v95 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
          if ( !v16 )
            goto LABEL_116;
          v27 = (struct _ITEMIDLIST_RELATIVE *)*ItemPtr;
          String2[0] = 0;
          if ( v27 )
          {
            pv = 0LL;
            v28 = SHGetPathFromIDListAlloc(v27);
            v29 = pv;
            if ( v28 >= 0 )
            {
              v61 = 260LL;
              v62 = String2;
              v28 = 0;
              v63 = (_BYTE *)pv - (_BYTE *)String2;
              while ( 1 )
              {
                v10 = v61 + 2147483386;
                if ( v61 == -2147483386 )
                  break;
                v10 = *(WCHAR *)((char *)v62 + v63);
                if ( !(_WORD)v10 )
                  break;
                *v62++ = v10;
                if ( !--v61 )
                {
                  --v62;
                  v28 = -2147024774;
                  break;
                }
              }
              *v62 = 0;
            }
            v30 = v28 >= 0;
            if ( v29 )
              CoTaskMemFree(v29);
          }
          else
          {
            v30 = 0;
          }
          if ( v30 )
          {
            if ( SHGetPathFromIDListEx(v9, pszPath, 0x104u, 2) )
            {
              v71 = PathComparePaths(String2, pszPath);
              if ( v71 == 2 )
              {
LABEL_116:
                i = v13;
                v79 = ItemPtr;
              }
            }
          }
          if ( --v13 < 0 )
          {
            v11 = (const struct _ITEMIDLIST_ABSOLUTE **)v79;
            break;
          }
        }
      }
      if ( !v11 )
      {
        lpString2 = 0LL;
        ppv = 0LL;
        if ( !v9 )
          goto LABEL_117;
        if ( !v9->mkid.cb )
          goto LABEL_117;
        ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(v9);
        HiddenID = ILFindFirstHiddenID(ID);
        v34 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v33 + *v33);
        if ( !HiddenID )
          goto LABEL_117;
        while ( *((_DWORD *)HiddenID + 1) != -1091633123 )
        {
          HiddenID = ILNextHidden(HiddenID, v34);
          if ( !HiddenID )
            goto LABEL_117;
        }
        if ( *((_WORD *)HiddenID + 4) == 2
          && (v35 = (char *)HiddenID + 10,
              v36 = 2 * ualstrlenW((char *)HiddenID + 10) + 2,
              v37 = (const WCHAR *)CoTaskMemAlloc(v36),
              (lpString2 = v37) != 0LL) )
        {
          v38 = 0LL;
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            v38 = ((__int64 (__fastcall *)(LPMALLOC, const WCHAR *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v37);
            ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
          }
          memset_0((void *)lpString2, 0, v38);
          memcpy_0((void *)lpString2, v35, v36);
        }
        else
        {
LABEL_117:
          if ( CoCreateInstance(
                 &CLSID_StartMenuCacheAndAppResolver,
                 0LL,
                 3u,
                 &GUID_de25675a_72de_44b4_9373_05170450c140,
                 &ppv) >= 0 )
            GetAppIDFromIDList(ppv, v9, &lpString2, 0LL);
        }
        v40 = (WCHAR *)lpString2;
        if ( lpString2 )
        {
          v41 = 0LL;
          v80 = 0LL;
          if ( *(_QWORD *)v3 )
            v42 = **(_DWORD **)v3;
          else
            v42 = 0;
          for ( j = v42 - 1; j >= 0; v3 = this )
          {
            v44 = (const struct _ITEMIDLIST_ABSOLUTE **)g_pfn_DSA_GetItemPtr(*(HDSA *)v3, j);
            v45 = *v44;
            if ( *v44 )
            {
              v39 = *(unsigned __int16 *)v45;
              if ( (_WORD)v39 )
              {
                do
                {
                  v46 = v45;
                  v45 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v45 + (unsigned __int16)v39);
                  LOWORD(v39) = *(_WORD *)v45;
                }
                while ( *(_WORD *)v45 );
                v47 = 0LL;
                v39 = *(unsigned __int16 *)v46;
                v48 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v46 + v39);
                v49 = *(unsigned __int16 *)((char *)v46 + v39 - 2);
                if ( (_WORD)v49 )
                {
                  if ( v49 + 8 < v39 )
                  {
                    v47 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v46 + v49);
                    v50 = *(unsigned __int16 *)((char *)v46 + v49);
                    if ( v50 < 8
                      || HIWORD(*((_DWORD *)v47 + 1)) != 0xBEEF
                      || (unsigned int)v49 + v50 > (unsigned int)v39 )
                    {
                      v47 = 0LL;
                    }
                  }
                }
                if ( v47 )
                {
                  while ( *((_DWORD *)v47 + 1) != -1091633123 )
                  {
                    v47 = ILNextHidden(v47, v48);
                    if ( !v47 )
                      goto LABEL_69;
                  }
                  if ( *((_WORD *)v47 + 4) == 2 )
                  {
                    v51 = (char *)v47 + 10;
                    v52 = 2 * ualstrlenW((char *)v47 + 10) + 2;
                    v53 = CoTaskMemAlloc(v52);
                    if ( v53 )
                    {
                      if ( CoGetMalloc(1u, &v87) >= 0 )
                      {
                        v41 = ((__int64 (__fastcall *)(LPMALLOC, void *))v87->lpVtbl[2].QueryInterface)(v87, v53);
                        ((void (__fastcall *)(LPMALLOC))v87->lpVtbl->Release)(v87);
                      }
                      memset_0(v53, 0, v41);
                      memcpy_0(v53, v51, v52);
                      v54 = CompareStringOrdinal((LPCWCH)v53, -1, v40, -1, 1) == 2;
                      CoTaskMemFree(v53);
                      if ( v54 )
                      {
                        i = j;
                        v80 = v44;
                      }
                      v41 = 0LL;
                    }
                  }
                }
              }
            }
LABEL_69:
            --j;
          }
          LOBYTE(v39) = 1;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
            &`wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
            v39);
          v40 = (WCHAR *)lpString2;
          v11 = v80;
        }
        v55 = ppv;
        v7 = 0LL;
        ppv = 0LL;
        if ( v55 )
        {
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v55 + 16LL))(v55);
          v40 = (WCHAR *)lpString2;
        }
        CoTaskMemFree(v40);
        v9 = v83;
      }
      LOBYTE(v10) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
        v10);
      if ( v11 )
      {
        v72 = *v11;
        if ( ILFindHiddenIDOn(*v11, 3203334188LL) )
        {
          memset_0(FileName, 0, 0x208uLL);
          CPinList::_GetBackupShortcutToDelete(v73, a2, v72, FileName);
          g_pfn_DSA_DeleteItem(*(HDSA *)v3, i);
          if ( FileName[0] )
          {
            SHRemoveLocalizedName(FileName);
            DeleteFileW(FileName);
          }
        }
      }
      v56 = 0LL;
      if ( v9 )
      {
        v57 = &v9->mkid.cb;
        v58 = 2;
        do
        {
          v59 = *v57;
          if ( !(_WORD)v59 )
            break;
          v58 += v59;
          v57 = (unsigned __int16 *)((char *)v57 + v59);
        }
        while ( v57 );
        v60 = v58;
        v56 = CoTaskMemAlloc(v58);
        if ( v56 )
        {
          if ( CoGetMalloc(1u, &v88) >= 0 )
          {
            v7 = ((__int64 (__fastcall *)(LPMALLOC, void *))v88->lpVtbl[2].QueryInterface)(v88, v56);
            ((void (__fastcall *)(LPMALLOC))v88->lpVtbl->Release)(v88);
          }
          memset_0(v56, 0, v7);
          memcpy_0(v56, v9, v60);
          v7 = 0LL;
        }
      }
      pitem = v56;
      v92 = 0LL;
      v93 = 0LL;
      if ( !v56 )
        break;
      if ( DSA_InsertItem(*(HDSA *)v3, 0x7FFFFFFF, &pitem) < 0 )
      {
        CoTaskMemFree(pitem);
        break;
      }
      CoTaskMemFree((LPVOID)pidl);
    }
    CoTaskMemFree((LPVOID)pidl);
    v64 = -2147024882;
LABEL_95:
    ((void (__fastcall *)(struct IEnumFullIDList *))v89->lpVtbl->Release)(v89);
    if ( v64 < 0 )
    {
      return v64;
    }
    else
    {
      v65 = (*(__int64 (__fastcall **)(struct CPinnedList *, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, 0LL);
      *((_QWORD *)v3 + 1) = v65;
      if ( v65 )
      {
        for ( k = 0; ; ++k )
        {
          v67 = *(struct _DSA **)v3;
          v68 = *(_QWORD *)v3 ? *(_DWORD *)v67 : 0;
          if ( k >= v68 )
            break;
          v69 = g_pfn_DSA_GetItemPtr(v67, k);
          ppv = 0LL;
          if ( IStream_Read(*((IStream **)v3 + 1), &ppv, 4u) < 0
            || (*(int (__fastcall **)(_QWORD, _QWORD, __int64, _DWORD *))(**((_QWORD **)v3 + 1) + 40LL))(
                 *((_QWORD *)v3 + 1),
                 0LL,
                 1LL,
                 v69 + 4) < 0
            || (*(int (__fastcall **)(_QWORD, LPVOID, __int64, _QWORD))(**((_QWORD **)v3 + 1) + 40LL))(
                 *((_QWORD *)v3 + 1),
                 ppv,
                 1LL,
                 0LL) < 0 )
          {
            goto LABEL_107;
          }
          v69[6] = (_DWORD)ppv;
        }
      }
      else
      {
LABEL_107:
        for ( m = 0; ; ++m )
        {
          v74 = *(struct _DSA **)v3;
          v75 = *(_QWORD *)v3 ? *(_DWORD *)v74 : 0;
          if ( m >= v75 )
            break;
          v76 = g_pfn_DSA_GetItemPtr(v74, m);
          v76[6] = 0;
          SafeRelease<IShellItemArray>(v76 + 2);
        }
      }
      return 0;
    }
  }
  return result;
}
