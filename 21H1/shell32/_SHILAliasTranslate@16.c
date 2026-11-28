/*
 * XREFs of _SHILAliasTranslate@16 @ 0x69921780
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69903C91 (-_BrowseToView@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     _SHLogILFromFSIL@4 @ 0x69921730 (_SHLogILFromFSIL@4.c)
 *     ?TranslateCloneOrDefault@@YGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAU1@@Z @ 0x69ABC43C (-TranslateCloneOrDefault@@YGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAU1@@Z.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69BB091F (-_OnFSNotify@CItemHandlerCache@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z @ 0x699140C0 (-_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?ReparseRelativeIDListInternal@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@0W4ReparseRelativeIdListFlags@@PAUIBindCtx@@PAPAU2@@Z @ 0x6993F130 (-ReparseRelativeIDListInternal@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@0W4Repars.c)
 *     _ILCombine@8 @ 0x6993F810 (_ILCombine@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?GetBaseKnownFolderId@@YG?AU_GUID@@ABU1@@Z @ 0x69A5DA26 (-GetBaseKnownFolderId@@YG-AU_GUID@@ABU1@@Z.c)
 *     _IsIDListInNameSpace@8 @ 0x69A659BB (_IsIDListInNameSpace@8.c)
 *     ??$_BindCtx_SetValue@U_GUID@@@@YGJPAUIBindCtx@@PBGU_GUID@@@Z @ 0x69AD71C7 (--$_BindCtx_SetValue@U_GUID@@@@YGJPAUIBindCtx@@PBGU_GUID@@@Z.c)
 *     BindCtx_AddObjectParam_4 @ 0x69AD7274 (BindCtx_AddObjectParam_4.c)
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QAEJABU_GUID@@PA_N@Z @ 0x69AD738E (-ShouldShowKnownFolder@CKnownFoldersFilter@@QAEJABU_GUID@@PA_N@Z.c)
 */

int __userpurge SHILAliasTranslate@<eax>(
        const ITEMIDLIST *a1@<ecx>,
        int a2@<ebp>,
        struct IBindCtx **a3@<edi>,
        char *a4@<esi>,
        int a5,
        LPITEMIDLIST *a6)
{
  LPITEMIDLIST *v6; // esi
  int v7; // edi
  unsigned int v8; // eax
  int v9; // esi
  const ITEMIDLIST *v10; // edi
  unsigned __int16 *v11; // ecx
  int v12; // eax
  int cb; // edx
  int v14; // edx
  unsigned int v15; // esi
  const ITEMIDLIST *v16; // eax
  _DWORD **v17; // ecx
  int v18; // esi
  unsigned __int16 *v19; // edx
  unsigned int v20; // ecx
  int v21; // eax
  unsigned __int16 *v22; // edx
  int v23; // esi
  int v24; // eax
  char *v25; // edx
  unsigned __int16 *v26; // esi
  bool v27; // cf
  unsigned int v28; // ecx
  const ITEMIDLIST *v29; // eax
  const ITEMIDLIST *v30; // edx
  bool v31; // zf
  _DWORD **v32; // ecx
  LPITEMIDLIST v33; // eax
  ITEMIDLIST *v34; // eax
  unsigned __int16 *v36; // edi
  int v37; // eax
  int v38; // edi
  LPCITEMIDLIST v39; // edi
  int v40; // eax
  int v41; // edi
  int v42; // ecx
  int v43; // edi
  int v44; // edx
  const ITEMIDLIST *v45; // ecx
  int v46; // eax
  int v47; // eax
  const struct _WIN32_FIND_DATAW *v48; // edi
  int v49; // ecx
  ITEMIDLIST *v50; // esi
  int v51; // eax
  LPITEMIDLIST v52; // eax
  LPBC v53; // ecx
  int v54; // ecx
  int v55; // ecx
  SIZE_T v56; // [esp-300h] [ebp-30Ch]
  size_t v57; // [esp-300h] [ebp-30Ch]
  unsigned __int16 *v58; // [esp-300h] [ebp-30Ch]
  const struct _WIN32_FIND_DATAW *v59; // [esp-2FCh] [ebp-308h]
  struct IBindCtx **v60; // [esp-2F8h] [ebp-304h]
  struct _GUID v62; // [esp-2F0h] [ebp-2FCh] BYREF
  int v63; // [esp-2E0h] [ebp-2ECh]
  int v64; // [esp-2DCh] [ebp-2E8h]
  int v65; // [esp-2D8h] [ebp-2E4h]
  unsigned __int16 *v66; // [esp-2D4h] [ebp-2E0h]
  const ITEMIDLIST *v67; // [esp-2D0h] [ebp-2DCh]
  int v68; // [esp-2CCh] [ebp-2D8h]
  bool v69; // [esp-2C5h] [ebp-2D1h] BYREF
  char *v70; // [esp-2C4h] [ebp-2D0h]
  LPITEMIDLIST *v71; // [esp-2C0h] [ebp-2CCh]
  int v72; // [esp-2BCh] [ebp-2C8h] BYREF
  LPMALLOC v73; // [esp-2B8h] [ebp-2C4h] BYREF
  _DWORD **v74; // [esp-2B4h] [ebp-2C0h] BYREF
  _DWORD **v75; // [esp-2B0h] [ebp-2BCh] BYREF
  LPCITEMIDLIST v76; // [esp-2ACh] [ebp-2B8h] BYREF
  _DWORD v77[149]; // [esp-2A8h] [ebp-2B4h] BYREF
  int v78; // [esp-54h] [ebp-60h] BYREF
  struct _GUID v79; // [esp-50h] [ebp-5Ch] BYREF
  void *v80; // [esp-40h] [ebp-4Ch] BYREF
  int v81; // [esp-3Ch] [ebp-48h] BYREF
  unsigned __int16 *v82; // [esp-38h] [ebp-44h] BYREF
  ITEMIDLIST *v83; // [esp-34h] [ebp-40h] BYREF
  _DWORD **v84; // [esp-30h] [ebp-3Ch] BYREF
  int v85; // [esp-2Ch] [ebp-38h] BYREF
  int v86; // [esp-28h] [ebp-34h] BYREF
  int v87; // [esp-24h] [ebp-30h] BYREF
  LPBC v88; // [esp-20h] [ebp-2Ch] BYREF
  _DWORD **v89; // [esp-1Ch] [ebp-28h] BYREF
  LPCITEMIDLIST v90[5]; // [esp-18h] [ebp-24h] BYREF
  int v91; // [esp-4h] [ebp-10h]
  int v92; // [esp+0h] [ebp-Ch]
  void *v93; // [esp+4h] [ebp-8h]
  int v94; // [esp+8h] [ebp-4h] BYREF
  void *retaddr; // [esp+Ch] [ebp+0h]

  v92 = a2;
  v93 = retaddr;
  v91 = -1;
  v90[4] = (LPCITEMIDLIST)&loc_699B9140;
  v90[3] = (LPCITEMIDLIST)NtCurrentTeb()->NtTib.ExceptionList;
  v90[2] = (LPCITEMIDLIST)&v94;
  v60 = a3;
  v67 = a1;
  v6 = a6;
  v7 = 1;
  v8 = 0;
  v71 = a6;
  v68 = 1;
  v63 = 0;
  *a6 = 0;
  while ( v8 < 0xA )
  {
    v82 = 0;
    v9 = 20 * v8;
    v86 = 20 * v8;
    if ( (a5 & dword_69D41094[5 * v8]) == 0
      || SHGetKnownFolderIDList_Internal(*((_DWORD *)&off_69D4109C + 5 * v8), 20736, 0, &v82) )
    {
      goto LABEL_66;
    }
    v66 = v82;
    if ( !v82 || !v67 )
    {
      v30 = 0;
      goto LABEL_51;
    }
    v10 = v67;
    v11 = v82;
    while ( v11 )
    {
      v12 = *v11;
      if ( !(_WORD)v12 )
        break;
      if ( !v10 || (cb = v10->mkid.cb, !(_WORD)cb) )
      {
        v7 = v68;
        v76 = 0;
        goto LABEL_66;
      }
      v11 = (unsigned __int16 *)((char *)v11 + v12);
      v10 = (const ITEMIDLIST *)((char *)v10 + cb);
    }
    v14 = 0;
    v15 = (char *)v10 - (char *)v67;
    v65 = 0;
    v64 = v15;
    if ( v15 + 2 < v15 )
      goto LABEL_49;
    LODWORD(v56) = v15 + 2;
    v70 = (char *)CoTaskMemAlloc(v56);
    if ( !v70 )
    {
      v14 = v65;
LABEL_49:
      v9 = v86;
      v30 = v14 != 0 ? v10 : 0;
      v7 = v68;
      goto LABEL_51;
    }
    v89 = 0;
    if ( CoGetMalloc(1u, &v73) >= 0 )
    {
      v89 = (_DWORD **)((int (__thiscall *)(SIZE_T (__cdecl *)(IMalloc *__hidden, void *), LPMALLOC, char *))v73->GetSize)(
                         v73->GetSize,
                         v73,
                         v70);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPMALLOC))v73->Release)(v73->Release, v73);
      v15 = v64;
    }
    LODWORD(v56) = v89;
    memset(v70, 0, v56);
    LODWORD(v57) = v15;
    memcpy(v70, v67, v57);
    v84 = 0;
    *(_WORD *)&v70[v15] = 0;
    v16 = (const ITEMIDLIST *)STORAGE_SHGetDesktopFolderWorker(&v84);
    v17 = v84;
    v90[0] = v16;
    if ( (int)v16 >= 0 )
    {
      v89 = v84;
      v64 = 0x10000000;
      if ( v70 != (char *)v66 )
      {
        v18 = 0;
        v19 = (unsigned __int16 *)v70;
        v20 = 2;
        do
        {
          v21 = *v19;
          if ( !(_WORD)v21 )
            break;
          v20 += v21;
          ++v18;
          v19 = (unsigned __int16 *)((char *)v19 + v21);
        }
        while ( v19 );
        v22 = v66;
        v65 = v18;
        v23 = 0;
        v90[0] = (LPCITEMIDLIST)2;
        do
        {
          v24 = *v22;
          if ( !(_WORD)v24 )
            break;
          v90[0] = (LPCITEMIDLIST)((char *)v90[0] + v24);
          ++v23;
          v22 = (unsigned __int16 *)((char *)v22 + v24);
        }
        while ( v22 );
        if ( v65 != v23 || (LPCITEMIDLIST)v20 != v90[0] )
        {
LABEL_41:
          if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *, _DWORD, struct IBindCtx **, char *, unsigned int))**v89)(
                 **v89,
                 v89,
                 &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                 &v72,
                 HIDWORD(v56),
                 v60,
                 a4,
                 v62.Data1) < 0 )
            v64 = 0;
          else
            (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v72 + 8))(*(_DWORD *)(*(_DWORD *)v72 + 8), v72);
          v62.Data1 = (unsigned int)v66;
          a4 = v70;
          v60 = (struct IBindCtx **)v64;
          HIDWORD(v56) = v89;
          v29 = (const ITEMIDLIST *)((int (__thiscall *)(_DWORD))(*v89)[7])((*v89)[7]);
          v17 = v84;
          v90[0] = v29;
          goto LABEL_45;
        }
        v25 = v70;
        v26 = v66;
        v27 = v20 < 4;
        v28 = v20 - 4;
        if ( !v27 )
        {
          while ( *(_DWORD *)v25 == *(_DWORD *)v26 )
          {
            v25 += 4;
            v26 += 2;
            v27 = v28 < 4;
            v28 -= 4;
            if ( v27 )
              goto LABEL_32;
          }
          goto LABEL_33;
        }
LABEL_32:
        if ( v28 != -4 )
        {
LABEL_33:
          if ( *v25 != *(_BYTE *)v26
            || v28 != -3
            && (v25[1] != *((_BYTE *)v26 + 1)
             || v28 != -2 && (v25[2] != *((_BYTE *)v26 + 2) || v28 != -1 && v25[3] != *((_BYTE *)v26 + 3))) )
          {
            goto LABEL_41;
          }
        }
        v17 = v89;
        v90[0] = 0;
        goto LABEL_45;
      }
      v90[0] = 0;
    }
LABEL_45:
    if ( v17 )
    {
      v84 = 0;
      ((void (__thiscall *)(_DWORD, _DWORD **))(*v17)[2])((*v17)[2], v17);
    }
    CoTaskMemFree(v70);
    v9 = v86;
    v30 = v90[0] == 0 ? v10 : 0;
    v7 = v68;
LABEL_51:
    v76 = v30;
    if ( v30 )
    {
      v31 = (byte_69D41090[v9] & 4) == 0;
      v79 = **(struct _GUID **)((char *)&off_69D410A0 + v9);
      if ( !v31 )
      {
        v89 = 0;
        if ( CKnownFoldersFilter::ShouldShowKnownFolder((CKnownFoldersFilter *)&v89, &v79, &v69) >= 0 && !v69 )
          v79 = *GetBaseKnownFolderId(&v62, (const struct _GUID *)HIDWORD(v56));
        v32 = v89;
        if ( v89 )
        {
          v89 = 0;
          ((void (__thiscall *)(_DWORD, _DWORD **))(*v32)[2])((*v32)[2], v32);
          v9 = v86;
        }
        v30 = v76;
      }
      if ( !v30 || !v30->mkid.cb )
      {
        v31 = byte_69D41098[v9] == 0;
        v6 = v71;
        if ( v31 )
        {
          v68 = 0;
          v7 = 0;
        }
        else if ( !SHGetKnownFolderIDList_Internal(&v79, -2147467264, 0, v71) )
        {
          v68 = 0;
          v7 = 0;
        }
        goto LABEL_67;
      }
      if ( (byte_69D41090[v9] & 2) != 0 )
      {
        v90[0] = 0;
        if ( !SHGetKnownFolderIDList_Internal(&v79, -2147467264, 0, v90) )
        {
          v33 = ILCombine(v90[0], v76);
          v7 = 0;
          v68 = 0;
          *v71 = v33;
        }
        v91 = 0;
        v34 = (ITEMIDLIST *)v90[0];
        v90[0] = 0;
        goto LABEL_65;
      }
      v83 = 0;
      if ( !SHGetKnownFolderIDList_Internal(&v79, -2147467264, 0, &v83) )
      {
        v36 = v82;
        v87 = 0;
        if ( (int)CDesktopFolder_CreateInstanceWithBindContext(0, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &v75) >= 0 )
        {
          if ( v36 && *v36 )
            v37 = ((int (__thiscall *)(_DWORD, _DWORD **, unsigned __int16 *, _DWORD, GUID *, int *, _DWORD))(*v75)[5])(
                    (*v75)[5],
                    v75,
                    v36,
                    0,
                    &_GUID_000214e6_0000_0000_c000_000000000046,
                    &v87,
                    HIDWORD(v56));
          else
            v37 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *, _DWORD))**v75)(
                    **v75,
                    v75,
                    &_GUID_000214e6_0000_0000_c000_000000000046,
                    &v87,
                    HIDWORD(v56));
          v38 = v37;
          if ( v37 >= 0 && !v87 )
            v38 = -2147467259;
          HIDWORD(v56) = v75;
          ((void (__thiscall *)(_DWORD))(*v75)[2])((*v75)[2]);
          if ( v38 >= 0 )
          {
            v39 = v83;
            v85 = 0;
            if ( (int)CDesktopFolder_CreateInstanceWithBindContext(
                        0,
                        0,
                        &_GUID_000214e6_0000_0000_c000_000000000046,
                        &v74) >= 0 )
            {
              if ( v39 && v39->mkid.cb )
                v40 = ((int (__thiscall *)(_DWORD, _DWORD **, LPCITEMIDLIST, _DWORD, GUID *, int *, _DWORD))(*v74)[5])(
                        (*v74)[5],
                        v74,
                        v39,
                        0,
                        &_GUID_000214e6_0000_0000_c000_000000000046,
                        &v85,
                        HIDWORD(v56));
              else
                v40 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *, _DWORD))**v74)(
                        **v74,
                        v74,
                        &_GUID_000214e6_0000_0000_c000_000000000046,
                        &v85,
                        HIDWORD(v56));
              v41 = v40;
              if ( v40 >= 0 && !v85 )
                v41 = -2147467259;
              HIDWORD(v56) = v74;
              ((void (__thiscall *)(_DWORD))(*v74)[2])((*v74)[2]);
              if ( v41 >= 0 )
              {
                v43 = 0;
                v88 = 0;
                if ( (*((_BYTE *)dword_69D41094 + v86) & 0x10) != 0 )
                {
                  v44 = 0;
                  v81 = 1107296256;
                  v45 = v67;
                  if ( v67 )
                  {
                    do
                    {
                      v46 = v45->mkid.cb;
                      if ( !(_WORD)v46 )
                        break;
                      ++v44;
                      v45 = (const ITEMIDLIST *)((char *)v45 + v46);
                    }
                    while ( v45 );
                    if ( v44 == 2 && IsIDListInNameSpace(v67) )
                      v81 |= 0x1000000u;
                  }
                  v47 = (*(int (__thiscall **)(_DWORD, int, int, LPCITEMIDLIST *, int *))(*(_DWORD *)v87 + 36))(
                          *(_DWORD *)(*(_DWORD *)v87 + 36),
                          v87,
                          1,
                          &v76,
                          &v81);
                  v43 = v47;
                  if ( v47 == -2147024881 )
                  {
                    v43 = 0;
LABEL_99:
                    if ( v43 >= 0 )
                    {
                      LODWORD(v56) = 592;
                      v48 = 0;
                      memset(v77, 0, v56);
                      v80 = 0;
                      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v80);
                      if ( SHCreateItemFromIDList(v67, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v80) >= 0
                        && (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, int *))(*(_DWORD *)v80 + 72))(
                             *(_DWORD *)(*(_DWORD *)v80 + 72),
                             v80,
                             &PKEY_FileAttributes,
                             &v78) >= 0 )
                      {
                        v48 = (const struct _WIN32_FIND_DATAW *)v77;
                        v77[0] = v78;
                      }
                      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v88);
                      v43 = _CreateFileSysBindCtx(v48, 0, &v88, v59, v60);
                      if ( v43 >= 0 )
                      {
                        v43 = BindCtx_AddObjectParam_4(v49);
                        if ( v43 >= 0 )
                          v43 = _BindCtx_SetValue<_GUID>(
                                  v88,
                                  CLSID_RemovableDrivesFolder.Data1,
                                  *(int *)&CLSID_RemovableDrivesFolder.Data2,
                                  *(int *)CLSID_RemovableDrivesFolder.Data4,
                                  *(int *)&CLSID_RemovableDrivesFolder.Data4[4]);
                      }
                      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v80);
                    }
                  }
                  else if ( v47 >= 0 )
                  {
                    v43 = (v81 & 0x42000000) != 1107296256 ? 0x80004005 : 0;
                    goto LABEL_99;
                  }
                }
                v50 = 0;
                v86 = 0;
                if ( v43 >= 0 )
                {
                  v51 = ReparseRelativeIDListInternal(v87, v76, v42, v85, 1, v88, &v86);
                  v50 = (ITEMIDLIST *)v86;
                  if ( v51 >= 0 )
                  {
                    v52 = ILCombine(v83, (LPCITEMIDLIST)v86);
                    *v71 = v52;
                  }
                }
                v91 = 1;
                CoTaskMemFree(v50);
                v91 = -1;
                v53 = v88;
                if ( v88 )
                {
                  v88 = 0;
                  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))v53->Release)(v53->Release, v53);
                }
              }
            }
            v54 = v85;
            if ( v85 )
            {
              v85 = 0;
              (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v54 + 8))(*(_DWORD *)(*(_DWORD *)v54 + 8), v54);
            }
          }
        }
        v55 = v87;
        v7 = 0;
        v68 = 0;
        if ( v87 )
        {
          v87 = 0;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v55 + 8))(*(_DWORD *)(*(_DWORD *)v55 + 8), v55);
        }
      }
      v91 = 2;
      v34 = v83;
      v83 = 0;
LABEL_65:
      CoTaskMemFree(v34);
    }
LABEL_66:
    v6 = v71;
LABEL_67:
    v91 = 3;
    v58 = v82;
    v82 = 0;
    CoTaskMemFree(v58);
    v8 = v63 + 1;
    v91 = -1;
    ++v63;
    if ( !v7 )
      return *v6 != 0 ? 0 : -2147467259;
  }
  return *v6 != 0 ? 0 : -2147467259;
}
